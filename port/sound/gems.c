/* The GEMS 2.5 sound driver as native C (gems.h). Each function names the
 * original driver routine it follows. */
#include "gems.h"

#include <string.h>

/* Offsets in GemsDriver.buffers (Z80 RAM 1E80). */
#define ENVELOPE_BUFFERS 0x000
#define DAC_FIFO 0x080

/* Channel (CCB) flags. */
enum {
    CHANNEL_IN_USE = 0x01,
    CHANNEL_MUTED = 0x02,
    CHANNEL_SFX = 0x08,         /* sequenced on the 60 Hz tick, not the tempo */
    CHANNEL_RUNNING = 0x10,
    CHANNEL_LOCKED = 0x20,
    CHANNEL_RETRIGGER = 0x40,   /* envelopes start with each note */
    CHANNEL_SUSTAIN = 0x80
};

/* Voice table flags. */
enum {
    VOICE_NUMBER = 0x07,
    VOICE_SFX = 0x08,
    VOICE_SELF_TIMED = 0x10,
    VOICE_LOCKED = 0x20,
    VOICE_RELEASE = 0x40,
    VOICE_FREE = 0x80
};

/* PBTBL sections. */
#define BEND_PITCH_LOW 0
#define BEND_PITCH_HIGH 16
#define BEND_ENVELOPE_LOW 32
#define BEND_ENVELOPE_HIGH 48
#define BEND_CHANGED 64

/* The FM voice table: voices 0, 1, 4, 5, then 6 (the DAC's), then 2 (the
 * only one for CH3 mode patches). */
#define FM_VOICE_DAC 4
#define FM_VOICE_CH3 5
#define PSG_VOICE_TG3 2

static const GemsHost *host;
static uint8_t *shared;

/* ------------------------------------------------------------------------ */
/* Chips and memory */

static void fm_write(int bank, uint8_t reg, uint8_t value)
{
    host->fm_write(host->context, bank, reg, value);
}

static void psg_write(uint8_t value)
{
    host->psg_write(host->context, value);
}

/* XFER68K: bytes from 68000 space. */
static uint8_t read_68k(uint32_t address)
{
    return host->read_68k(host->context, address & 0xffffffu);
}

static uint16_t read_68k_word(uint32_t address)
{
    return (uint16_t)(read_68k(address) | (read_68k(address + 1) << 8));
}

/* FMWr: a register of the bank and channel a voice number selects. */
static void fm_channel_write(int voice, uint8_t reg, uint8_t value)
{
    if (voice < 3) {
        fm_write(0, (uint8_t)(reg + voice), value);
    } else {
        fm_write(1, (uint8_t)(reg + voice - 4), value);
    }
}

static uint16_t bend_value(const GemsDriver *g, int section_low, int channel)
{
    channel &= 15;
    return (uint16_t)(g->bends[section_low + channel] | (g->bends[section_low + 16 + channel] << 8));
}

static void set_bend_value(GemsDriver *g, int section_low, int channel, uint16_t value)
{
    channel &= 15;
    g->bends[section_low + channel] = (uint8_t)value;
    g->bends[section_low + 16 + channel] = (uint8_t)(value >> 8);
}

static void bend_changed(GemsDriver *g, int channel)
{
    g->bends[BEND_CHANGED + (channel & 15)] |= 1;
    g->need_bend = true;
}

/* ------------------------------------------------------------------------ */
/* Command FIFO */

static int fifo_available(void)
{
    return (shared[GEMS_FIFO_WRITE] - shared[GEMS_FIFO_READ]) & 0x3f;
}

/* GETCBYTE (only called once enough bytes are known to be there). */
static uint8_t command_byte(void)
{
    uint8_t index = shared[GEMS_FIFO_READ];

    shared[GEMS_FIFO_READ] = (uint8_t)((index + 1) & 0x3f);
    return shared[GEMS_FIFO + index];
}

/* ------------------------------------------------------------------------ */
/* Frequencies */

static const uint16_t fm_frequencies[13] = { 644, 682, 723, 766, 811, 859, 910, 965, 1022, 1083, 1147, 1215, 1288 };

/* Wavelengths for A2 (note 33) to B7, and one more for interpolation. */
static const uint16_t psg_wavelengths[64] = {
    0x03f9, 0x03c0, 0x038a,
    0x0357, 0x0327, 0x02fa, 0x02cf, 0x02a7, 0x0281, 0x025d, 0x023b, 0x021b, 0x01fc, 0x01e0, 0x01c5,
    0x01ac, 0x0194, 0x017d, 0x0168, 0x0153, 0x0140, 0x012e, 0x011d, 0x010d, 0x00fe, 0x00f0, 0x00e2,
    0x00d6, 0x00ca, 0x00be, 0x00b4, 0x00aa, 0x00a0, 0x0097, 0x008f, 0x0087, 0x007f, 0x0078, 0x0071,
    0x006b, 0x0065, 0x005f, 0x005a, 0x0055, 0x0050, 0x004c, 0x0047, 0x0043, 0x0040, 0x003c, 0x0039,
    0x0035, 0x0032, 0x002f, 0x002d, 0x002a, 0x0028, 0x0026, 0x0023, 0x0021, 0x0020, 0x001e, 0x001c,
    0x001c
};

/* GETFREQ: the FM frequency (block in bits 13-11) or PSG wavelength of a
 * note on a channel, with its pitch and envelope bends. */
static uint16_t note_frequency(const GemsDriver *g, bool psg, uint8_t note, int channel)
{
    uint16_t bend = (uint16_t)(bend_value(g, BEND_PITCH_LOW, channel) + bend_value(g, BEND_ENVELOPE_LOW, channel));
    uint8_t fraction = (uint8_t)bend;
    uint8_t semitone = (uint8_t)(note + (bend >> 8));
    const uint16_t *table;
    int octave = 0;
    uint16_t delta;
    int8_t step;
    uint16_t value;

    if (semitone >= 96) {
        if (bend & 0x8000) {
            semitone = 0; /* bent below C0 */
            fraction = 0;
        } else {
            semitone = 95; /* bent above B7 */
            fraction = 0xff;
        }
    }
    if (psg) {
        if (semitone < 33) {
            semitone = 0;
            fraction = 0;
        } else {
            semitone -= 33;
        }
        table = psg_wavelengths;
    } else {
        octave = semitone / 12;
        semitone %= 12;
        table = fm_frequencies;
    }

    /* Interpolate: the high byte of fraction * (next - this), signed. */
    delta = (uint16_t)(table[semitone + 1] - table[semitone]);
    step = (int8_t)(((uint32_t)fraction * delta & 0xffffu) >> 8);
    value = (uint16_t)(table[semitone] + step);
    if (!psg) {
        value = (uint16_t)(value | (octave << 11));
    }
    return value;
}

/* ------------------------------------------------------------------------ */
/* Tempo and envelopes */

/* SETTEMPO: subbeats (1/24 beat) per 60 Hz tick, 8 fraction bits. */
static void set_tempo(GemsDriver *g, uint8_t beats_per_minute)
{
    uint16_t product = (uint16_t)(beats_per_minute * 218);

    g->subbeats_per_tick = (uint16_t)(((uint32_t)product << 1) >> 8);
}

/* TRIGENV: start envelope `number` on a channel. */
static void trigger_envelope(GemsDriver *g, uint8_t number, uint8_t channel, uint8_t channel_flags)
{
    uint32_t pointer;
    uint16_t offset;
    int slot;
    int i;

    for (slot = 0; slot < 4; slot++) {
        if (g->envelope_channel[slot] == channel) {
            break;
        }
    }
    if (slot == 4) {
        for (slot = 0; slot < 4; slot++) {
            if (g->envelope_channel[slot] & 0x40) {
                break;
            }
        }
        if (slot == 4) {
            return;
        }
    }

    g->envelope_channel[slot] = (uint8_t)(channel | ((channel_flags & CHANNEL_SFX) ? 0x20 : 0));
    g->envelope_counter[slot] = 0;
    offset = read_68k_word(g->envelope_table + (uint8_t)(number << 1));
    pointer = g->envelope_table + offset;
    for (i = 0; i < 32; i++) {
        g->buffers[ENVELOPE_BUFFERS + slot * 32 + i] = read_68k(pointer + (uint32_t)i);
    }
    set_bend_value(g, BEND_ENVELOPE_LOW, channel,
                   (uint16_t)(g->buffers[ENVELOPE_BUFFERS + slot * 32] | (g->buffers[ENVELOPE_BUFFERS + slot * 32 + 1] << 8)));
    g->envelope_pointer[slot] = (uint16_t)(ENVELOPE_BUFFERS + slot * 32 + 2);
}

/* DOENVELOPE: each segment adds its delta to the envelope bend, once per
 * subbeat (or tick, for sfx), its count of times. */
static void update_envelopes(GemsDriver *g)
{
    int slot;

    for (slot = 0; slot < 4; slot++) {
        uint8_t flags = g->envelope_channel[slot];
        int channel = flags & 0x1f;
        uint8_t counter;

        if (flags & 0x40) {
            continue;
        }
        if ((flags & 0x20) ? !(g->timebase_flags & 1) : !(g->timebase_flags & 2)) {
            continue;
        }
        counter = g->envelope_counter[slot];
        if (counter == 0) {
            uint16_t pointer = g->envelope_pointer[slot];
            uint8_t count = g->buffers[pointer % sizeof(g->buffers)];

            if (count == 0) {
                set_bend_value(g, BEND_ENVELOPE_LOW, channel, 0);
                g->envelope_channel[slot] = 0x40;
                bend_changed(g, channel);
                continue;
            }
            g->envelope_delta[slot] = (uint16_t)(g->buffers[(pointer + 1) % sizeof(g->buffers)]
                                                 | (g->buffers[(pointer + 2) % sizeof(g->buffers)] << 8));
            g->envelope_pointer[slot] = (uint16_t)(pointer + 3);
            counter = count;
        }
        g->envelope_counter[slot] = (uint8_t)(counter - 1);
        set_bend_value(g, BEND_ENVELOPE_LOW, channel,
                       (uint16_t)(bend_value(g, BEND_ENVELOPE_LOW, channel) + g->envelope_delta[slot]));
        bend_changed(g, channel);
    }
}

/* APPLYBEND: new frequencies for the voices of channels whose bend changed.
 * (Every FM voice is checked, free or not; PSG voices 0-2 likewise.) */
static void apply_bends(GemsDriver *g)
{
    int i;

    if (!g->need_bend) {
        return;
    }
    g->need_bend = false;

    for (i = 0; i < 6; i++) {
        const GemsVoice *voice = &g->fm_voices[i];

        if (g->bends[BEND_CHANGED + (voice->channel & 15)] & 1) {
            int number = voice->flags & VOICE_NUMBER;

            g->note_frequency = note_frequency(g, false, voice->note, voice->channel);
            fm_channel_write(number, 0xa4, (uint8_t)(g->note_frequency >> 8));
            fm_channel_write(number, 0xa0, (uint8_t)g->note_frequency);
        }
    }
    for (i = 0; i < 3; i++) {
        const GemsVoice *voice = &g->psg_voices[i];

        if (g->bends[BEND_CHANGED + (voice->channel & 15)] & 1) {
            int number = voice->flags & VOICE_NUMBER;
            uint16_t wavelength = note_frequency(g, true, voice->note, voice->channel);

            psg_write((uint8_t)(0x80 | (number << 5) | (wavelength & 0x0f)));
            psg_write((uint8_t)(wavelength >> 4));
        }
    }
    memset(&g->bends[BEND_CHANGED], 0, 16);
}

/* ------------------------------------------------------------------------ */
/* PSG envelopes (DOPSGENV), once per 60 Hz tick */

static void unlock_tg3(GemsDriver *g)
{
    g->psg_voices[PSG_VOICE_TG3].flags &= (uint8_t)~VOICE_LOCKED;
}

static void update_psg(GemsDriver *g)
{
    GemsPsg *p = &g->psg;
    int i;

    for (i = 0; i < 4; i++) {
        uint8_t command = p->command[i];
        uint8_t tone_command = (uint8_t)(0x80 + 0x20 * i);

        p->command[i] = 0;
        if (command & 4) { /* stop */
            p->level[i] = 0xff;
            p->update[i] = 1;
            p->mode[i] = 0;
            if (i == 3) {
                unlock_tg3(g);
            }
        }
        if ((command & 2) && p->mode[i] != 0) { /* key off: release */
            p->update[i] = 1;
            p->mode[i] = 4;
        }
        if (command & 1) { /* key on: tone, then attack */
            p->level[i] = 0xff;
            psg_write((uint8_t)(p->tone_low[i] | tone_command));
            if (i != 3) {
                psg_write(p->tone_high[i]);
            }
            p->update[i] = 1;
            p->mode[i] = 1;
        }

        switch (p->mode[i]) {
        case 1: { /* attack: down to the attack level */
            uint8_t level = p->level[i];
            uint8_t next = (uint8_t)(level - p->attack[i]);

            p->update[i] = 1;
            if (level <= p->attack[i] || next <= p->attack_level[i]) {
                p->level[i] = p->attack_level[i];
                p->mode[i] = 2;
            } else {
                p->level[i] = next;
            }
            break;
        }
        case 2: { /* decay: towards the sustain level, from either side */
            uint8_t level = p->level[i];
            uint8_t sustain = p->sustain[i];
            bool done;

            p->update[i] = 1;
            if (level < sustain) {
                unsigned next = (unsigned)level + p->decay[i];

                done = next > 0xff || next >= sustain;
                level = (uint8_t)next;
            } else if (level == sustain) {
                done = true;
            } else {
                done = level < p->decay[i] || (uint8_t)(level - p->decay[i]) < sustain;
                level = (uint8_t)(level - p->decay[i]);
            }
            if (done) {
                p->level[i] = sustain;
                p->mode[i] = 3;
            } else {
                p->level[i] = level;
            }
            break;
        }
        case 4: { /* release: up to silence */
            unsigned next = (unsigned)p->level[i] + p->release[i];

            p->update[i] = 1;
            if (next > 0xff) {
                p->level[i] = 0xff;
                p->mode[i] = 0;
                if (i == 3) {
                    unlock_tg3(g);
                }
            } else {
                p->level[i] = (uint8_t)next;
            }
            break;
        }
        default:
            break;
        }
    }

    for (i = 0; i < 4; i++) {
        if (p->update[i] & 1) {
            p->update[i] = 0;
            psg_write((uint8_t)(0x90 + 0x20 * i + (p->level[i] >> 4)));
        }
    }
}

/* ------------------------------------------------------------------------ */
/* Voice allocation */

/* ALLOC: a free voice of the same channel (unless sustain is on), else the
 * free voice released longest ago, else the lowest-priority voice in use
 * if this channel's priority is at least as high. Locked voices are never
 * taken. Returns the voice's index or -1. */
static int allocate_voice(const GemsVoice *voices, int count, int channel, const GemsChannel *ccb)
{
    int lowest = -1;
    uint8_t lowest_priority = 0xff;
    int freest = -1;
    uint8_t freest_release = 0xff;
    int i;

    for (i = 0; i < count; i++) {
        const GemsVoice *voice = &voices[i];

        if (voice->flags & VOICE_LOCKED) {
            continue;
        }
        if (!(voice->flags & VOICE_FREE)) {
            if (voice->priority < lowest_priority) {
                lowest_priority = voice->priority;
                lowest = i;
            }
            continue;
        }
        if (voice->channel == channel && !(ccb->flags & CHANNEL_SUSTAIN)) {
            return i;
        }
        if (voice->release < freest_release) {
            freest_release = voice->release;
            freest = i;
        }
    }
    if (freest >= 0) {
        return freest;
    }
    return lowest_priority <= ccb->priority ? lowest : -1;
}

/* ALLOCSPEC: only the one voice; taken when free or of no higher priority. */
static bool allocate_this_voice(const GemsVoice *voice, const GemsChannel *ccb)
{
    return (voice->flags & VOICE_FREE) || voice->priority <= ccb->priority;
}

/* DEALLOC: the voice playing a note on a channel goes into release (the
 * DAC's voice stays as it is). Returns its old flags, or 0xFF. */
static uint8_t release_voice(GemsVoice *voices, int count, int channel, uint8_t note)
{
    int i;

    for (i = 0; i < count; i++) {
        GemsVoice *voice = &voices[i];
        uint8_t flags = voice->flags;

        if ((flags & VOICE_FREE) || voice->note != note || voice->channel != channel) {
            continue;
        }
        if ((flags & 0x27) != 0x26) {
            voice->flags = (uint8_t)((flags & 0x27) | VOICE_FREE | VOICE_RELEASE);
        }
        return flags;
    }
    return 0xff;
}

/* ------------------------------------------------------------------------ */
/* Digital samples */

static void stop_dac(GemsDriver *g)
{
    g->dac_playing = false;
    g->dac_filling = false;
    fm_write(0, 0x2b, 0x00);
    if (host->sample_stop) {
        host->sample_stop(host->context);
    }
}

/* FDF7: the sample is over. */
static void end_sample(GemsDriver *g)
{
    g->dac_end_countdown = 0;
    stop_dac(g);
    g->fm_voices[FM_VOICE_DAC].flags = 0xc6;
    g->fm_voices[FM_VOICE_DAC].duration = 0;
}

static void copy_to_fifo(GemsDriver *g, int position, uint32_t source, int count)
{
    int i;

    for (i = 0; i < count; i++) {
        g->buffers[(DAC_FIFO + position + i) % sizeof(g->buffers)] = read_68k(source + (uint32_t)i);
    }
}

/* DACME calls in XFER68K's inner loop for n bytes: at its start, after
 * the bank switch, after each 6 of the bytes past the 7th, at its end. */
static int transfer_calls(int count)
{
    return count >= 7 ? 4 + (count - 7) / 6 : 3;
}

/* The original ends a sample (FDF7) only after the refill that found its
 * end: DACME keeps playing the queued half meanwhile, once per call (every
 * other call at slow rates). Returns the samples it plays. */
static uint16_t samples_before_end(const GemsDriver *g, uint32_t source, int count)
{
    int calls = 1; /* FDFneeded */

    if (count > 0) {
        int first = count;

        calls++; /* XFER68K */
        if ((source & 0x7fff) + (uint32_t)count - 1 > 0x7fff) {
            first = (int)(0x8000 - (source & 0x7fff)); /* two 32 KB banks */
            calls += transfer_calls(count - first);
        }
        calls += transfer_calls(first);
    }
    if ((g->sample_flags & 0x0f) >= 10) {
        calls = (calls + 1) / 2;
    }
    return (uint16_t)calls;
}

/* FDF7 after that many samples, or when told (gems_dac_end, followed). */
static void end_sample_after(GemsDriver *g, uint16_t samples)
{
    if (g->dac_followed) {
        g->dac_end_predicted = samples; /* the sound check compares */
        return;
    }
    if (samples == 0 || !g->dac_playing) {
        end_sample(g);
        return;
    }
    g->dac_end_countdown = samples;
}

/* FDFneeded: refill the half of the FIFO DACME has left: 128 more bytes,
 * or the last ones, then the loop's start or the end of the sample. */
static void fill_fifo(GemsDriver *g)
{
    int start = g->dac_write;
    int count;
    int rest;

    if (g->dac_end_countdown) {
        return; /* already ending */
    }
    if (g->dac_state >= 7) {
        end_sample_after(g, samples_before_end(g, 0, 0));
        return;
    }
    if (g->sample_counter > 128) {
        g->sample_counter = (uint16_t)(g->sample_counter - 128);
        copy_to_fifo(g, start, g->sample_pointer, 128);
        g->dac_write = (uint8_t)(start + 128);
        g->sample_pointer = (g->sample_pointer + 128) & 0xffffffu;
        return;
    }

    count = g->sample_counter & 0xff;
    if (count == 0) {
        count = 256;
    }
    copy_to_fifo(g, start, g->sample_pointer, count);
    g->dac_write = (uint8_t)(start + 128);
    if (g->dac_state != 5) {
        /* The block just filled goes unheard, and most of the one playing. */
        end_sample_after(g, samples_before_end(g, g->sample_pointer, count));
        return;
    }

    /* Looped: continue the block from the loop's start. */
    g->sample_pointer = (g->sample_pointer + (uint32_t)count - g->sample_loop) & 0xffffffu;
    g->sample_counter = g->sample_loop;
    rest = (128 - count) & 0xff;
    if (rest == 0) {
        return;
    }
    g->sample_counter = (uint16_t)(g->sample_counter - rest);
    copy_to_fifo(g, start + count, g->sample_pointer, rest);
    g->sample_pointer = (g->sample_pointer + (uint32_t)rest) & 0xffffffu;
}

/* DACME: one sample from the FIFO to the DAC. */
static void output_sample(GemsDriver *g)
{
    uint8_t byte = g->buffers[DAC_FIFO + g->dac_read];
    uint8_t value;

    if (g->dac_four_bit) {
        bool high = g->dac_nibbles & 1;

        g->dac_nibbles = (uint8_t)((g->dac_nibbles >> 1) | (high ? 0x80 : 0));
        if (high) {
            value = byte & 0xf0;
            g->dac_read++;
        } else {
            value = (uint8_t)(byte << 4);
        }
    } else {
        value = byte;
        g->dac_read++;
    }
    fm_write(0, 0x2a, value);
    if (g->dac_end_countdown && --g->dac_end_countdown == 0) {
        end_sample(g);
        return;
    }

    /* FILLDACFIFO: when DACME has moved into the half last filled. */
    if (!g->dac_followed && g->dac_filling && ((g->dac_write ^ g->dac_read) & 0x80)) {
        fill_fifo(g);
    }
}

/* FILLDACFIFO inside the work. The driver also refills right after the
 * sample that needs it (output_sample), so here it only matters when
 * another schedule decides (the sound check). */
static void fill_point(GemsDriver *g)
{
    if (host->fill_point) {
        host->fill_point(host->context);
    } else if (!g->dac_followed && g->dac_filling && ((g->dac_write ^ g->dac_read) & 0x80)) {
        fill_fifo(g);
    }
}

void gems_follow_dac(GemsDriver *driver)
{
    driver->dac_followed = true;
}

void gems_dac_output(GemsDriver *driver, const GemsHost *new_host)
{
    host = new_host;
    output_sample(driver);
}

void gems_dac_fill(GemsDriver *driver, const GemsHost *new_host)
{
    host = new_host;
    fill_fifo(driver);
}

void gems_dac_end(GemsDriver *driver, const GemsHost *new_host)
{
    host = new_host;
    end_sample(driver);
}

uint32_t gems_dac_clocks(const GemsDriver *driver)
{
    return driver->dac_playing ? driver->dac_countdown : 0xffffffffu;
}

void gems_dac_advance(GemsDriver *driver, const GemsHost *new_host, uint32_t master_clocks)
{
    host = new_host;
    if (!driver->dac_playing || driver->dac_followed) {
        return;
    }
    while (master_clocks >= driver->dac_countdown) {
        master_clocks -= driver->dac_countdown;
        driver->dac_countdown = driver->dac_period;
        output_sample(driver);
        if (!driver->dac_playing) {
            return;
        }
    }
    driver->dac_countdown -= master_clocks;
}

/* NOTEOFFDIG: a looped sample finishes its pass; with clip-at-note-off the
 * sample stops at the next refill. */
static void sample_note_off(GemsDriver *g)
{
    uint8_t *state = g->start_pending ? &g->start.state : &g->dac_state;

    if (g->sample_flags & 0x20) {
        *state = 7;
    } else if (g->sample_flags & 0x10) {
        *state = 6;
    }
}

/* The FIFO part of a digital note on (sampleok1 onwards): DACME restarts
 * on the new sample, the FIFO filled first. */
static void begin_sample(GemsDriver *g)
{
    if (!g->start_pending) {
        return;
    }
    g->start_pending = false;
    if (host->sample_start) {
        GemsSample sample;

        sample.address = g->start.pointer;
        sample.length = g->start.counter;
        sample.loop_length = g->sample_loop;
        sample.looped = g->start.state == 5;
        sample.four_bit = g->start.four_bit;
        sample.period = g->start.period;
        host->sample_start(host->context, &sample);
    }
    g->dac_read = 0;
    g->dac_end_countdown = 0;
    g->sample_pointer = g->start.pointer;
    g->sample_counter = g->start.counter;
    g->dac_filling = true;
    g->dac_write = 0;
    g->dac_state = g->start.state;
    if (!g->dac_followed) {
        fill_fifo(g);               /* FORCEFILLDF */
    }
    g->dac_playing = true;          /* even if that fill already ended the sample */
    g->dac_four_bit = g->start.four_bit;
    if (g->dac_four_bit) {
        g->dac_nibbles = 0xaa;
    }
    g->dac_period = g->start.period;
    g->dac_countdown = g->dac_period;
}

void gems_dac_begin(GemsDriver *driver)
{
    begin_sample(driver);
}

/* ------------------------------------------------------------------------ */
/* Note on and off */

typedef struct NoteOn {
    int channel;
    uint8_t note;
    GemsChannel *ccb;
    uint8_t *patch;
    int voice;                  /* voice number allocated */
} NoteOn;

/* VTANDET: fill in the voice table entry; retrigger the envelope. */
static void claim_voice(GemsDriver *g, NoteOn *n, GemsVoice *voice, uint8_t old_flags)
{
    uint8_t flags = old_flags & VOICE_NUMBER;

    n->voice = flags;
    if (n->ccb->duration) {
        flags |= VOICE_SELF_TIMED;
    }
    if (n->ccb->flags & CHANNEL_SFX) {
        flags |= VOICE_SFX;
    }
    voice->flags = flags;
    voice->priority = n->ccb->priority;
    voice->note = n->note;
    voice->channel = (uint8_t)n->channel;
    voice->duration = n->ccb->duration;
    voice->release = 254;
    if (n->ccb->flags & CHANNEL_RETRIGGER) {
        trigger_envelope(g, n->ccb->envelope, (uint8_t)n->channel, n->ccb->flags);
    }
}

static void note_on_psg(GemsDriver *g, NoteOn *n, bool noise)
{
    GemsPsg *p = &g->psg;
    GemsVoice *voice;
    uint16_t wavelength;
    int number;

    if (noise) {
        if (!allocate_this_voice(&g->noise_voice, n->ccb)) {
            return;
        }
        voice = &g->noise_voice;
    } else {
        int index = allocate_voice(g->psg_voices, 3, n->channel, n->ccb);

        if (index < 0) {
            return;
        }
        voice = &g->psg_voices[index];
    }
    claim_voice(g, n, voice, voice->flags);
    wavelength = note_frequency(g, true, n->note, n->channel);

    number = n->voice;
    p->tone_low[number] = wavelength & 0x0f;
    p->tone_high[number] = (uint8_t)(wavelength >> 4);
    if (number == 3) {
        unlock_tg3(g);
        if ((n->patch[1] & 3) == 3) {
            /* Noise clocked by tone generator 3: the note sets TG3's
             * wavelength, and TG3 is kept from other notes. */
            GemsVoice *tg3 = &g->psg_voices[PSG_VOICE_TG3];

            psg_write((uint8_t)(p->tone_low[3] | 0xc0));
            psg_write(p->tone_high[3]);
            tg3->flags = 0xa2;
            tg3->note = n->note;
            tg3->channel = (uint8_t)n->channel;
            p->command[2] = 4;
        }
        p->tone_low[3] = n->patch[1];
    }
    p->attack[number] = n->patch[2];
    p->sustain[number] = (uint8_t)(n->patch[3] << 4);
    p->attack_level[number] = (uint8_t)(n->patch[4] << 4);
    p->decay[number] = n->patch[5];
    p->release[number] = n->patch[6];
    p->command[number] |= 1;
}

static void note_on_digital(GemsDriver *g, NoteOn *n)
{
    GemsVoice *voice = &g->fm_voices[FM_VOICE_DAC];
    uint8_t flags = voice->flags;
    uint32_t header;
    uint8_t sample;
    uint8_t counter;

    if (!allocate_this_voice(voice, n->ccb)) {
        return;
    }
    if (!(flags & VOICE_FREE)) {
        g->dac_playing = false;
        if (host->sample_stop) {
            host->sample_stop(host->context);
        }
        if (!(flags & VOICE_LOCKED)) {
            fm_write(0, 0x28, flags & VOICE_NUMBER);
        }
    }
    claim_voice(g, n, voice, flags);
    voice->flags |= VOICE_LOCKED;

    /* Notes C4-B7 play samples 0-47, C0-B3 samples 48-95. */
    sample = (uint8_t)(n->note >= 48 ? n->note - 48 : n->note + 48);
    header = g->sample_table + (uint32_t)sample * 12;
    g->sample_flags = read_68k(header);
    g->sample_start = (uint32_t)(read_68k(header + 1) | (read_68k(header + 2) << 8) | (read_68k(header + 3) << 16));
    g->sample_skip = read_68k_word(header + 4);
    g->sample_first = read_68k_word(header + 6);
    g->sample_loop = read_68k_word(header + 8);
    g->sample_end = read_68k_word(header + 10);
    if (g->sample_first == 0) {
        voice->flags = 0xc6;
        return;
    }
    if (n->patch[1] != 4) { /* the patch overrides the playback rate */
        g->sample_flags = (uint8_t)((g->sample_flags & 0xf0) | n->patch[1]);
    }

    /* Timer A paces the samples: 1024 - its value = the rate divider. */
    counter = g->sample_flags & 0x0f;
    fm_write(0, 0x24, (uint8_t)((int8_t)(uint8_t)-counter >> 2));
    fm_write(0, 0x25, (uint8_t)(-counter & 3));
    fm_write(0, 0x2b, 0x80);
    fm_write(0, 0x27, g->timer_control);
    fm_write(1, 0xb6, 0xc0);

    g->start.pointer = (g->sample_table + g->sample_start + g->sample_skip) & 0xffffffu;
    g->start.counter = g->sample_first;
    g->start.state = (g->sample_flags & 0x10) ? 5 : 4;
    g->start.four_bit = (g->sample_flags & 0x80) != 0;
    g->start.period = 1008u * (counter ? counter : 1024u);
    g->start_pending = true;
    if (!g->dac_followed) {
        begin_sample(g);
    }
}

/* FMADDRTBL: register and patch byte (1-based past the type byte; 0x80
 * marks a total level, scaled for carriers; 0 writes 0). */
static const uint8_t fm_patch_registers[][2] = {
    { 0xb0, 2 }, { 0xb4, 3 },
    { 0x30, 4 }, { 0x40, 133 }, { 0x50, 6 }, { 0x60, 7 }, { 0x70, 8 }, { 0x80, 9 }, { 0x90, 0 },
    { 0x38, 16 }, { 0x48, 145 }, { 0x58, 18 }, { 0x68, 19 }, { 0x78, 20 }, { 0x88, 21 }, { 0x98, 0 },
    { 0x34, 10 }, { 0x44, 139 }, { 0x54, 12 }, { 0x64, 13 }, { 0x74, 14 }, { 0x84, 15 }, { 0x94, 0 },
    { 0x3c, 22 }, { 0x4c, 151 }, { 0x5c, 24 }, { 0x6c, 25 }, { 0x7c, 26 }, { 0x8c, 27 }, { 0x9c, 0 }
};

/* Operators 1-4 (bits 0-3) that are carriers, per algorithm. */
static const uint8_t carrier_masks[8] = { 0x08, 0x08, 0x08, 0x08, 0x0a, 0x0e, 0x0e, 0x0f };

/* WRITEFM */
static void write_fm_patch(GemsDriver *g, int voice, const uint8_t *patch)
{
    const uint8_t *data = patch + 1;
    unsigned i;

    for (i = 0; i < sizeof(fm_patch_registers) / sizeof(fm_patch_registers[0]); i++) {
        uint8_t reg = fm_patch_registers[i][0];
        uint8_t source = fm_patch_registers[i][1];
        uint8_t value = 0;

        if (source & 0x80) {
            bool carrier = g->carriers & 1;

            g->carriers >>= 1;
            value = data[source & 0x7f];
            if (carrier) {
                /* Carriers are attenuated by the note's attenuation. */
                uint8_t level = (uint8_t)(127 - value);
                uint16_t product = (uint16_t)(g->note_attenuation * (uint8_t)(level << 1));

                value = (uint8_t)(127 - (uint8_t)(level - (product >> 8)));
            }
        } else if (source) {
            value = data[source];
        }
        fm_channel_write(voice, reg, value);
    }
}

static void note_on_fm(GemsDriver *g, NoteOn *n)
{
    const uint8_t *patch = n->patch;
    bool ch3_mode = (patch[2] & 0x40) != 0;
    GemsVoice *voice;
    uint8_t flags;

    if (ch3_mode) {
        if (!allocate_this_voice(&g->fm_voices[FM_VOICE_CH3], n->ccb)) {
            return;
        }
        voice = &g->fm_voices[FM_VOICE_CH3];
    } else {
        int index = allocate_voice(g->fm_voices, 6, n->channel, n->ccb);

        if (index < 0) {
            return;
        }
        voice = &g->fm_voices[index];
    }
    flags = voice->flags;
    if (!(flags & VOICE_FREE)) {
        fm_write(0, 0x28, flags & VOICE_NUMBER); /* key off the note it was playing */
    }
    claim_voice(g, n, voice, flags);
    if (!ch3_mode) {
        g->note_frequency = note_frequency(g, false, n->note, n->channel);
    }

    if (n->voice == 2) {
        g->timer_control = (uint8_t)(patch[2] | 0x15);
        fm_write(0, 0x27, (uint8_t)(patch[2] | 0x05));
    }
    if (patch[1] & 0x08) {
        fm_write(0, 0x22, patch[1]); /* LFO */
    }
    g->carriers = carrier_masks[patch[3] & 7];
    write_fm_patch(g, n->voice, patch);

    if (ch3_mode) {
        static const uint8_t registers[8] = { 0xa6, 0xa2, 0xac, 0xa8, 0xad, 0xa9, 0xae, 0xaa };
        int i;

        for (i = 0; i < 8; i++) {
            fm_write(0, registers[i], patch[29 + i]);
        }
    } else {
        fm_channel_write(n->voice, 0xa4, (uint8_t)(g->note_frequency >> 8));
        fm_channel_write(n->voice, 0xa0, (uint8_t)g->note_frequency);
    }
    fm_write(0, 0x28, (uint8_t)((patch[37] << 4) | n->voice));
}

/* NOTEON */
static void note_on(GemsDriver *g, int channel, uint8_t note)
{
    NoteOn n;
    uint8_t attenuation = (uint8_t)(g->master_attenuation + g->channels[channel].attenuation);

    g->note_attenuation = (attenuation & 0x80) ? 127 : attenuation;
    fill_point(g);
    n.channel = channel;
    n.note = note;
    n.ccb = &g->channels[channel];
    n.patch = g->patches[channel];
    n.voice = 0;

    switch (n.patch[0]) {
    case 0:
        note_on_fm(g, &n);
        break;
    case 1:
        note_on_digital(g, &n);
        break;
    case 2:
        note_on_psg(g, &n, false);
        break;
    case 3:
        note_on_psg(g, &n, true);
        break;
    default:
        break;
    }
}

/* NOTEOFF */
static void note_off(GemsDriver *g, int channel, uint8_t note)
{
    uint8_t flags = release_voice(g->fm_voices, 6, channel, note);

    if (flags != 0xff) {
        if ((flags & 0x27) == 0x26) {
            sample_note_off(g);
        } else {
            fm_write(0, 0x28, flags & VOICE_NUMBER);
        }
        return;
    }
    flags = release_voice(g->psg_voices, 3, channel, note);
    if (flags == 0xff) {
        flags = release_voice(&g->noise_voice, 1, channel, note);
    }
    if (flags != 0xff) {
        g->psg.command[flags & 3] |= 2;
    }
}

/* VTIMER: count down release timers, and end self-timed notes. */
static void update_voice_timers(GemsDriver *g, GemsVoice *voices, int count, bool psg)
{
    int i;

    for (i = 0; i < count; i++) {
        GemsVoice *voice = &voices[i];
        uint8_t flags = voice->flags;
        int number = flags & VOICE_NUMBER;

        if ((flags & VOICE_SFX) ? !(g->timebase_flags & 1) : !(g->timebase_flags & 2)) {
            continue;
        }
        if (flags & VOICE_RELEASE) {
            if (--voice->release == 0) {
                voice->flags = flags & (uint8_t)~VOICE_RELEASE;
            }
            continue;
        }
        if (!(flags & VOICE_SELF_TIMED)) {
            continue;
        }
        if (++voice->duration != 0) {
            continue;
        }
        voice->flags &= (uint8_t)~(VOICE_SELF_TIMED | VOICE_SFX);
        if ((voice->flags & 0x2f) == 0x26) {
            sample_note_off(g);
            continue;
        }
        voice->flags |= VOICE_RELEASE | VOICE_FREE;
        if (psg) {
            g->psg.command[number] |= 2;
        } else {
            fm_write(0, 0x28, (uint8_t)number);
        }
    }
}

/* CLIPLOOP: silence the voices of channels no longer running. */
static void clip_voices(GemsDriver *g, GemsVoice *voices, int count, bool psg)
{
    int i;

    for (i = 0; i < count; i++) {
        GemsVoice *voice = &voices[i];
        uint8_t flags = voice->flags;
        int number = flags & VOICE_NUMBER;

        if (g->channels[voice->channel & 15].flags & CHANNEL_RUNNING) {
            continue;
        }
        voice->flags = (uint8_t)(number | VOICE_FREE);
        voice->duration = 0;
        voice->release = 0;
        if (psg) {
            g->psg.command[number] = 4;
        } else if (flags & VOICE_LOCKED) {
            stop_dac(g);
        } else {
            fm_channel_write(number, 0x40, 0x7f); /* all operators silent */
            fm_channel_write(number, 0x44, 0x7f);
            fm_channel_write(number, 0x48, 0x7f);
            fm_channel_write(number, 0x4c, 0x7f);
            fm_write(0, 0x28, (uint8_t)number);
        }
    }
}

/* CLIPALL */
static void clip_all(GemsDriver *g)
{
    int slot;

    clip_voices(g, g->fm_voices, 6, false);
    clip_voices(g, g->psg_voices, 3, true);
    clip_voices(g, &g->noise_voice, 1, true);
    for (slot = 0; slot < 4; slot++) {
        uint8_t flags = g->envelope_channel[slot];

        if (!(flags & 0x40) && !(g->channels[flags & 0x0f].flags & CHANNEL_RUNNING)) {
            g->envelope_channel[slot] = (uint8_t)(flags | 0x40);
        }
    }
}

/* ------------------------------------------------------------------------ */
/* Sequences */

/* FETCHPATCH: a channel's patch from the patch table. */
static void fetch_patch(GemsDriver *g, int channel)
{
    uint16_t offset = read_68k_word(g->patch_table + (uint8_t)(g->channels[channel].program << 1));
    uint32_t pointer = g->patch_table + offset;
    int i;

    for (i = 0; i < 39; i++) {
        g->patches[channel][i] = read_68k(pointer + (uint32_t)i);
    }
}

/* STARTSEQ: each track of a sequence gets a free channel. */
static void start_sequence(GemsDriver *g, uint8_t number)
{
    uint32_t header = g->sequence_table + read_68k_word(g->sequence_table + (uint8_t)(number << 1));
    uint8_t tracks = read_68k(header);
    int track = 0;
    int channel;

    if (tracks == 0) {
        return;
    }
    for (channel = 0; channel < 16; channel++) {
        GemsChannel *ccb = &g->channels[channel];
        int i;

        if (ccb->flags & (CHANNEL_IN_USE | CHANNEL_LOCKED)) {
            continue;
        }
        ccb->flags = CHANNEL_IN_USE | CHANNEL_RUNNING;
        ccb->address = (g->sequence_table + read_68k_word(header + 1 + 2 * (uint32_t)track)) & 0xffffffu;
        ccb->timer = 0xffff;    /* runs at the next subbeat */
        ccb->sequence = number;
        ccb->virtual_channel = (uint8_t)track;
        for (i = 0; i < 4; i++) {
            ccb->loop_count[i] = 0;
        }
        ccb->envelope = 0;
        ccb->priority = 0;
        ccb->attenuation = 0;
        set_bend_value(g, BEND_ENVELOPE_LOW, channel, 0);
        set_bend_value(g, BEND_PITCH_LOW, channel, 0);
        if (++track == tracks) {
            return;
        }
    }
}

/* STOPSEQ (255: every sequence) */
static void stop_sequence(GemsDriver *g, uint8_t number)
{
    int channel;

    for (channel = 0; channel < 16; channel++) {
        GemsChannel *ccb = &g->channels[channel];

        if (!(ccb->flags & CHANNEL_IN_USE) || (ccb->flags & CHANNEL_LOCKED)) {
            continue;
        }
        if (number == 255 || number == ccb->sequence) {
            ccb->flags = 0;
            ccb->duration = 0;
        }
    }
    clip_all(g);
}

/* PAUSESEQ */
static void pause_sequence(GemsDriver *g, uint8_t number)
{
    int channel;

    for (channel = 0; channel < 16; channel++) {
        GemsChannel *ccb = &g->channels[channel];

        if ((ccb->flags & CHANNEL_IN_USE) && !(ccb->flags & CHANNEL_LOCKED) && number == ccb->sequence) {
            ccb->flags &= (uint8_t)~CHANNEL_RUNNING;
        }
    }
    clip_all(g);
}

/* RESUMEALL */
static void resume_all(GemsDriver *g)
{
    int channel;

    for (channel = 0; channel < 16; channel++) {
        GemsChannel *ccb = &g->channels[channel];

        if (!(ccb->flags & CHANNEL_LOCKED) && (ccb->flags & CHANNEL_IN_USE)) {
            ccb->flags |= CHANNEL_RUNNING;
        }
    }
}

/* GETSBYTE */
static uint8_t sequence_byte(GemsChannel *ccb)
{
    uint8_t value = read_68k(ccb->address);

    ccb->address = (ccb->address + 1) & 0xffffffu;
    return value;
}

/* Delay (C0-FF) and duration (80-BF) values: six bits per byte, the
 * first byte most significant. Returns the byte that ended the value. */
static uint8_t read_time(GemsChannel *ccb, uint8_t first, uint16_t *value, uint8_t kind)
{
    uint16_t time = first & 0x3f;
    uint8_t next;

    for (;;) {
        next = sequence_byte(ccb);
        if ((next & 0xc0) != kind) {
            break;
        }
        time = (uint16_t)((time << 6) | (next & 0x3f));
    }
    *value = (uint16_t)-time;
    return next;
}

static void set_mute(GemsDriver *g, uint8_t sequence, uint8_t virtual_channel, bool mute)
{
    int channel;

    for (channel = 0; channel < 16; channel++) {
        GemsChannel *ccb = &g->channels[channel];

        if ((ccb->flags & CHANNEL_IN_USE) && ccb->sequence == sequence && ccb->virtual_channel == virtual_channel) {
            if (mute) {
                ccb->flags |= CHANNEL_MUTED;
            } else {
                ccb->flags &= (uint8_t)~CHANNEL_MUTED;
            }
        }
    }
}

/* SEQUENCER: when a channel's timer runs out, run its sequence up to the
 * next delay. */
static void run_sequence(GemsDriver *g, int channel)
{
    GemsChannel *ccb = &g->channels[channel];
    uint8_t byte;

    if (++ccb->timer != 0) {
        return;
    }
    byte = sequence_byte(ccb);
    for (;;) {
        bool wait = true; /* seqdelay: wait for the delay; false: next byte */

        if ((byte & 0xc0) == 0xc0) {
            byte = read_time(ccb, byte, &ccb->delay, 0xc0);
            continue;
        }
        if (byte & 0x80) {
            byte = read_time(ccb, byte, &ccb->duration, 0x80);
            continue;
        }
        if (byte < 96) {
            if (!(ccb->flags & CHANNEL_MUTED)) {
                note_on(g, channel, byte);
            }
        } else {
            switch (byte - 96) {
            case 0: /* end of sequence */
                ccb->flags = 0;
                ccb->duration = 0;
                return;
            case 1: /* program change */
                ccb->program = sequence_byte(ccb);
                fetch_patch(g, channel);
                break;
            case 2: /* envelope */
                ccb->envelope = sequence_byte(ccb);
                if (!(ccb->flags & CHANNEL_RETRIGGER)) {
                    trigger_envelope(g, ccb->envelope, (uint8_t)channel, ccb->flags);
                }
                break;
            case 3: /* nop */
                break;
            case 4: { /* loop start */
                uint8_t count = sequence_byte(ccb);
                int slot;

                for (slot = 0; slot < 4 && ccb->loop_count[slot]; slot++) {
                }
                if (slot < 4) {
                    ccb->loop_count[slot] = count;
                    ccb->loop_address[slot] = (uint16_t)ccb->address;
                }
                wait = false;
                break;
            }
            case 5: { /* loop end */
                int slot;

                for (slot = 3; slot > 0 && !ccb->loop_count[slot]; slot--) {
                }
                wait = false;
                if (ccb->loop_count[slot] != 127 && --ccb->loop_count[slot] == 0) {
                    break; /* finite loop done */
                }
                {
                    uint16_t back = ccb->loop_address[slot];
                    uint32_t address = (ccb->address & 0xff0000u) | back;

                    if (back >= (uint16_t)ccb->address) {
                        address = (address - 0x10000u) & 0xffffffu;
                    }
                    ccb->address = address;
                }
                break;
            }
            case 6: /* retrigger envelopes with notes */
                if (sequence_byte(ccb)) {
                    ccb->flags |= CHANNEL_RETRIGGER;
                } else {
                    ccb->flags &= (uint8_t)~CHANNEL_RETRIGGER;
                }
                break;
            case 7: /* sustain */
                if (sequence_byte(ccb)) {
                    ccb->flags |= CHANNEL_SUSTAIN;
                } else {
                    ccb->flags &= (uint8_t)~CHANNEL_SUSTAIN;
                }
                break;
            case 8: /* tempo, offset by 40 */
                set_tempo(g, (uint8_t)(sequence_byte(ccb) + 40));
                break;
            case 9: { /* mute or unmute another channel of this sequence */
                uint8_t value = sequence_byte(ccb);

                set_mute(g, ccb->sequence, value & 0x0f, !(value & 0x10));
                break;
            }
            case 10: /* priority */
                ccb->priority = sequence_byte(ccb);
                break;
            case 11: /* start a sequence */
                start_sequence(g, sequence_byte(ccb));
                break;
            case 12: { /* pitch bend */
                uint8_t low = sequence_byte(ccb);

                set_bend_value(g, BEND_PITCH_LOW, channel, (uint16_t)(low | (sequence_byte(ccb) << 8)));
                bend_changed(g, channel);
                break;
            }
            case 13: /* use the 60 Hz timebase */
                ccb->flags |= CHANNEL_SFX;
                break;
            case 14: { /* sample playback rate */
                uint8_t rate = sequence_byte(ccb);

                if (g->patches[channel][0] == 1) {
                    g->patches[channel][1] = rate;
                }
                break;
            }
            case 15: { /* goto: signed 16-bit offset */
                uint8_t low = sequence_byte(ccb);
                int16_t offset = (int16_t)(low | (sequence_byte(ccb) << 8));

                ccb->address = (ccb->address + (uint32_t)(int32_t)offset) & 0xffffffu;
                wait = false;
                break;
            }
            case 16: { /* store into a mailbox */
                uint8_t box = sequence_byte(ccb);

                shared[GEMS_MAILBOXES + 2 + box] = sequence_byte(ccb);
                break;
            }
            case 17: { /* if mailbox (relation) value: else skip ahead */
                uint8_t box = sequence_byte(ccb);
                uint8_t relation = sequence_byte(ccb);
                uint8_t value = sequence_byte(ccb);
                uint8_t mailbox = shared[(GEMS_MAILBOXES + 2 + box) & 0x1fff];
                bool taken;

                switch (relation) {
                case 1:
                    taken = mailbox != value;
                    break;
                case 2:
                    taken = mailbox > value;
                    break;
                case 3:
                    taken = mailbox >= value;
                    break;
                case 4:
                    taken = mailbox < value;
                    break;
                case 5:
                    taken = mailbox <= value;
                    break;
                default:
                    taken = mailbox == value;
                    break;
                }
                if (taken) {
                    sequence_byte(ccb);
                } else {
                    ccb->address = (ccb->address + sequence_byte(ccb)) & 0xffffffu;
                }
                wait = false;
                break;
            }
            case 18: { /* special codes */
                uint8_t code = sequence_byte(ccb);
                uint8_t value = sequence_byte(ccb);

                switch (code) {
                case 0:
                    stop_sequence(g, value);
                    break;
                case 1:
                    pause_sequence(g, value);
                    break;
                case 2:
                    resume_all(g);
                    break;
                case 3:
                    pause_sequence(g, shared[GEMS_MAILBOXES + 2]);
                    break;
                case 4:
                    g->master_attenuation = value;
                    break;
                case 5:
                    ccb->attenuation = value;
                    break;
                default:
                    break;
                }
                break;
            }
            default: /* unknown: carry on with the next byte */
                wait = false;
                break;
            }
        }

        if (wait) {
            if (ccb->delay) {
                ccb->timer = ccb->delay;
                return;
            }
        }
        byte = sequence_byte(ccb);
    }
}

/* UPDSEQ */
static void update_sequences(GemsDriver *g)
{
    int channel;

    for (channel = 0; channel < 16; channel++) {
        uint8_t flags = g->channels[channel].flags;

        if (!(flags & CHANNEL_RUNNING)) {
            continue;
        }
        if ((flags & CHANNEL_SFX) ? !(g->timebase_flags & 1) : !(g->timebase_flags & 2)) {
            continue;
        }
        fill_point(g);
        run_sequence(g, channel);
    }
}

/* ------------------------------------------------------------------------ */
/* Commands from the 68000 */

/* Parameter bytes of each command (-1: unknown, skipped). */
static int command_length(uint8_t command)
{
    switch (command) {
    case 0: case 1: case 2: case 6: case 7: case 14: case 20: case 26: case 27: case 31:
        return 2;
    case 3: case 5: case 16: case 18: case 28: case 29: case 32:
        return 1;
    case 4: case 23:
        return 3;
    case 30:
        return 4;
    case 11:
        return 12;
    case 12: case 13: case 22:
        return 0;
    default:
        return -1;
    }
}

static uint32_t command_pointer(void)
{
    uint32_t low = command_byte();
    uint32_t middle = command_byte();

    return low | (middle << 8) | ((uint32_t)command_byte() << 16);
}

/* DOPITCHBEND */
static void command_pitch_bend(GemsDriver *g, int channel)
{
    uint8_t low = command_byte();

    set_bend_value(g, BEND_PITCH_LOW, channel & 15, (uint16_t)(low | (command_byte() << 8)));
    bend_changed(g, channel & 15);
}

/* One command, whose bytes are all in the FIFO. */
static void run_command(GemsDriver *g, uint8_t command)
{
    int channel;

    switch (command) {
    case 0: { /* note on */
        uint8_t note;

        channel = command_byte() & 15;
        note = command_byte();
        note_on(g, channel, note);
        break;
    }
    case 1: { /* note off */
        uint8_t note;

        channel = command_byte();
        note = command_byte();
        note_off(g, channel, note);
        break;
    }
    case 2: /* program change */
        channel = command_byte() & 15;
        g->channels[channel].program = command_byte();
        fetch_patch(g, channel);
        break;
    case 3: { /* reload a patch on every channel using it */
        uint8_t program = command_byte();

        for (channel = 0; channel < 16; channel++) {
            if (g->channels[channel].program == program) {
                fetch_patch(g, channel);
            }
        }
        break;
    }
    case 4: /* pitch bend */
        command_pitch_bend(g, command_byte());
        break;
    case 5:
        set_tempo(g, command_byte());
        break;
    case 6: { /* envelope */
        GemsChannel *ccb;

        channel = command_byte() & 15;
        ccb = &g->channels[channel];
        ccb->envelope = command_byte();
        if (!(ccb->flags & CHANNEL_RETRIGGER)) {
            trigger_envelope(g, ccb->envelope, (uint8_t)channel, ccb->flags);
        }
        break;
    }
    case 7: /* retrigger mode */
        channel = command_byte() & 15;
        if (command_byte()) {
            g->channels[channel].flags |= CHANNEL_RETRIGGER;
        } else {
            g->channels[channel].flags &= (uint8_t)~CHANNEL_RETRIGGER;
        }
        break;
    case 11: /* table pointers */
        g->patch_table = command_pointer();
        g->envelope_table = command_pointer();
        g->sequence_table = command_pointer();
        g->sample_table = command_pointer();
        break;
    case 12: /* pause all */
        for (channel = 0; channel < 16; channel++) {
            g->channels[channel].flags &= (uint8_t)~CHANNEL_RUNNING;
        }
        clip_all(g);
        break;
    case 13:
        resume_all(g);
        break;
    case 14: /* sustain */
        channel = command_byte() & 15;
        if (command_byte()) {
            g->channels[channel].flags |= CHANNEL_SUSTAIN;
        } else {
            g->channels[channel].flags &= (uint8_t)~CHANNEL_SUSTAIN;
        }
        break;
    case 16:
        start_sequence(g, command_byte());
        break;
    case 18:
        stop_sequence(g, command_byte());
        break;
    case 20: /* priority */
        channel = command_byte() & 15;
        g->channels[channel].priority = command_byte();
        break;
    case 22: /* stop all */
        for (channel = 0; channel < 16; channel++) {
            g->channels[channel].flags = 0;
            g->channels[channel].duration = 0;
        }
        clip_all(g);
        break;
    case 23: { /* mute */
        uint8_t sequence = command_byte();
        uint8_t virtual_channel = command_byte();

        set_mute(g, sequence, virtual_channel, command_byte() & 1);
        break;
    }
    case 26: { /* sample rate */
        uint8_t rate;

        channel = command_byte() & 15;
        rate = command_byte();
        if (g->patches[channel][0] == 1) {
            g->patches[channel][1] = rate;
        }
        break;
    }
    case 27: { /* store into a mailbox */
        uint8_t box = command_byte();

        shared[GEMS_MAILBOXES + 2 + box] = command_byte();
        break;
    }
    case 28:
        g->channels[command_byte() & 15].flags |= CHANNEL_LOCKED;
        break;
    case 29:
        g->channels[command_byte() & 15].flags &= (uint8_t)~CHANNEL_LOCKED;
        break;
    case 30: { /* pitch bend by sequence and virtual channel */
        uint8_t sequence = command_byte();
        uint8_t virtual_channel = command_byte();

        for (channel = 0; channel < 16; channel++) {
            const GemsChannel *ccb = &g->channels[channel];

            if ((ccb->flags & CHANNEL_IN_USE) && ccb->sequence == sequence && ccb->virtual_channel == virtual_channel) {
                command_pitch_bend(g, channel);
                return;
            }
        }
        command_byte();
        command_byte();
        break;
    }
    case 31: /* channel attenuation */
        channel = command_byte() & 15;
        g->channels[channel].attenuation = command_byte();
        break;
    case 32:
        g->master_attenuation = command_byte();
        break;
    default:
        break;
    }
}

/* The main loop's command part: skip to a command's FF, then run the
 * command once all its bytes have arrived. Returns false when waiting. */
static bool next_command(GemsDriver *g)
{
    uint8_t start = shared[GEMS_FIFO_READ];
    uint8_t command;
    int length;

    if (fifo_available() == 0) {
        return false;
    }
    if (command_byte() != 0xff) {
        return true; /* not a command start: dropped */
    }
    if (fifo_available() == 0) {
        shared[GEMS_FIFO_READ] = start;
        return false;
    }
    command = command_byte();
    length = command_length(command);
    if (length > fifo_available()) {
        shared[GEMS_FIFO_READ] = start; /* wait for the rest */
        return false;
    }
    if (length >= 0) {
        run_command(g, command);
    }
    return true;
}

/* ------------------------------------------------------------------------ */

void gems_start(GemsDriver *driver, const GemsHost *new_host)
{
    static const uint8_t fm_numbers[6] = { 0, 1, 4, 5, 6, 2 };
    GemsDriver *g = driver;
    int i;

    host = new_host;
    memset(g, 0, sizeof(*g));
    g->running = true;
    g->subbeats_per_tick = 204; /* 120 beats per minute */
    g->timer_control = 0x15;
    for (i = 0; i < 4; i++) {
        g->psg.level[i] = 0xff;
        g->envelope_channel[i] = 0x40;
    }
    for (i = 0; i < 6; i++) {
        g->fm_voices[i].flags = (uint8_t)(VOICE_FREE | fm_numbers[i]);
        g->fm_voices[i].note = 0x50;
    }
    for (i = 0; i < 3; i++) {
        g->psg_voices[i].flags = (uint8_t)(VOICE_FREE | i);
        g->psg_voices[i].note = 0x50;
    }
    g->noise_voice.flags = VOICE_FREE | 3;
    g->noise_voice.note = 0x50;
    for (i = 0; i < 16; i++) {
        g->patches[i][0] = 0xff; /* undefined */
    }

    /* main: silence the PSG. */
    psg_write(0x9f);
    psg_write(0xbf);
    psg_write(0xdf);
    psg_write(0xff);
}

void gems_stop(GemsDriver *driver)
{
    driver->running = false;
    driver->dac_playing = false; /* DACME is Z80 code too */
    driver->dac_filling = false;
}

/* VBLINT and CHECKTICK */
void gems_tick(GemsDriver *driver)
{
    if (!driver->running) {
        return;
    }
    driver->ticks++;
    driver->subbeat_accumulator = (uint16_t)(driver->subbeat_accumulator + driver->subbeats_per_tick);
}

/* One turn of the main loop, in pieces (gems.h). */
void gems_take_tick(GemsDriver *driver, const GemsHost *new_host)
{
    host = new_host;
    driver->ticks--;
    update_psg(driver);
}

void gems_take_subbeat(GemsDriver *driver)
{
    driver->subbeat_accumulator = (uint16_t)(driver->subbeat_accumulator - 0x100);
}

void gems_timebase_work(GemsDriver *driver, const GemsHost *new_host, uint8_t *new_shared, uint8_t timebase)
{
    host = new_host;
    shared = new_shared;
    driver->timebase_flags = timebase;
    update_envelopes(driver);
    update_voice_timers(driver, driver->fm_voices, 6, false);
    update_voice_timers(driver, driver->psg_voices, 3, true);
    update_voice_timers(driver, &driver->noise_voice, 1, true);
    update_sequences(driver);
}

void gems_apply_bends(GemsDriver *driver, const GemsHost *new_host)
{
    host = new_host;
    apply_bends(driver);
}

bool gems_next_command(GemsDriver *driver, const GemsHost *new_host, uint8_t *new_shared)
{
    host = new_host;
    shared = new_shared;
    return next_command(driver);
}

/* loop: a tick and a subbeat if due, their work, bends, one command;
 * until nothing is left. */
void gems_run(GemsDriver *driver, const GemsHost *new_host, uint8_t *new_shared)
{
    if (!driver->running) {
        return;
    }
    for (;;) {
        uint8_t timebase = 0;

        if (driver->ticks) {
            gems_take_tick(driver, new_host);
            timebase |= 1;
        }
        if (driver->subbeat_accumulator >> 8) {
            gems_take_subbeat(driver);
            timebase |= 2;
        }
        if (timebase) {
            gems_timebase_work(driver, new_host, new_shared, timebase);
        }
        gems_apply_bends(driver, new_host);
        if (!gems_next_command(driver, new_host, new_shared) && !timebase) {
            return;
        }
    }
}
