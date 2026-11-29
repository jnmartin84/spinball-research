/* GEMS -> SCSP, without a Z80 or FM-chip emulator. Six four-operator
 * voices use slots 0..23; PSG uses 24..27; the DAC sample uses 28.
 * Pitch/algorithms/TL/key events are translated. SCSP envelopes, modulation
 * depths and LFO rates still require listening comparison on hardware. */
#include <yaul.h>
#include <string.h>
#include "direct.h"
#include "sb_audio.h"
#include "sb_mem.h"

#define SOUND_RAM ((volatile uint16_t *)0x25a00000)
#define SOUND_REG ((volatile uint16_t *)0x25b00000)
#define SINE_ADDR 0x2000u
#define SQUARE_ADDR 0x3000u
#define NOISE_ADDR 0x4000u
#define PERIODIC_ADDR 0x3200u
#define NOISE_LENGTH 57337u
#define SAMPLE_ADDR 0x20000u
#define SINE_LENGTH 1024u

static uint8_t ym[2][256], latch[2], keys[6];
static uint8_t dirty;
static uint16_t tones[3];
static uint8_t volumes[4], noise, psg_latch;
static bool opened;
static bool noise_reset;
static uint8_t psg_dirty = 15;
typedef struct SampleCache { uint32_t source, address; uint16_t bytes; bool four_bit; } SampleCache;
static SampleCache samples[128];
static unsigned sample_count;
static uint32_t sample_next = SAMPLE_ADDR;
static uint16_t control[32];
static uint16_t slot_shadow[32][12];

static volatile uint16_t *slot(unsigned n) { return SOUND_REG + n * 16; }
static void parameter(unsigned n,unsigned reg,uint16_t value)
{
    if (slot_shadow[n][reg] != value) {
        slot_shadow[n][reg] = value;
        slot(n)[reg] = value;
    }
}

/* Convert the YM's pitch parameters to a rate for the SCSP sine table.
 * This converts parameters only; there is no software FM oscillator.
 * Note-code/detune constants are cross-checked against the OPN2 reference
 * in port/third_party/nuked-opn2/ym3438.c. */
static uint32_t fm_increment(unsigned fn,unsigned block,unsigned multiplier,unsigned dt)
{
    static const uint8_t note_code[16] = {0,0,0,0,0,0,0,1,2,3,3,3,3,3,3,3};
    static const uint8_t detune_curve[8] = {16,17,19,20,22,24,27,29};
    unsigned base = (fn << block) >> 1, amount = dt & 3, detune = 0;
    if (amount) {
        unsigned key = block * 4 + note_code[fn >> 7], sum;
        if (key > 28) key = 28;
        sum = key / 4 + 9 + (amount == 3 ? 3 : amount & 2);
        detune = detune_curve[((sum & 1) << 2) | (key & 3)] >> (9 - sum / 2);
    }
    base = (dt & 4 ? base - detune : base + detune) & 0x1ffff;
    return ((base * (multiplier ? multiplier * 2 : 1)) >> 1) & 0xfffff;
}

static uint16_t pitch(uint64_t rate_q10)
{
    uint64_t ratio = rate_q10 / 44100;
    int octave = 0;
    if (ratio == 0) ratio = 1;
    while (ratio < 1024 && octave > -8) { ratio <<= 1; octave--; }
    while (ratio >= 2048 && octave < 7) { ratio >>= 1; octave++; }
    if (ratio < 1024) ratio = 1024;
    if (ratio > 2047) ratio = 2047;
    return (uint16_t)(((octave & 15) << 11) | (unsigned)(ratio - 1024));
}

static void key(unsigned n, bool on)
{
    control[n] = (uint16_t)((control[n] & ~0x0800) | (on ? 0x0800 : 0));
    slot(n)[0] = control[n] | 0x1000;
}

static void waveform(unsigned n, uint32_t address, unsigned start, unsigned end, bool loop, bool pcm8)
{
    volatile uint16_t *s = slot(n);
    control[n] = (uint16_t)((address >> 16) | (loop ? 0x20 : 0) | (pcm8 ? 0x10 : 0));
    s[0] = control[n]; s[1] = (uint16_t)address;
    s[2] = (uint16_t)start; s[3] = (uint16_t)end;
}

/* Slot source selects the latest generation (Sega SCSP manual 4.3).
 * Self feedback averages the latest and preceding generations. */
static unsigned source(unsigned from, unsigned to)
{
    int delta = (int)from - (int)to;
    return delta < 0 ? (unsigned)(delta + 32) : (unsigned)(delta + 32) & 63;
}

static void fm_voice(unsigned voice)
{
    static const uint8_t offsets[4] = { 0, 8, 4, 12 };
    static const uint8_t carriers[8] = { 8, 8, 8, 8, 10, 14, 14, 15 };
    /* -1: no source; each row gives the upstream operators per operator. */
    static const int8_t inputs[8][4][2] = {
        {{-1,-1},{0,0},{1,1},{2,2}}, {{-1,-1},{-1,-1},{0,1},{2,2}},
        {{-1,-1},{-1,-1},{1,1},{0,2}}, {{-1,-1},{0,0},{-1,-1},{1,2}},
        {{-1,-1},{0,0},{-1,-1},{2,2}}, {{-1,-1},{0,0},{0,0},{0,0}},
        {{-1,-1},{0,0},{-1,-1},{-1,-1}}, {{-1,-1},{-1,-1},{-1,-1},{-1,-1}}
    };
    unsigned bank = voice / 3, channel = voice % 3, op;
    uint8_t *r = ym[bank];
    unsigned algorithm = r[0xb0 + channel] & 7, feedback = (r[0xb0 + channel] >> 3) & 7;
    for (op = 0; op < 4; op++) {
        unsigned n = voice * 4 + op, off = offsets[op] + channel;
        unsigned a = r[0x50 + off], d = r[0x80 + off];
        unsigned frequency_reg = 0xa0 + channel;
        unsigned fn, block, mult = r[0x30 + off] & 15;
        int x = inputs[algorithm][op][0], y = inputs[algorithm][op][1];
        /* YM operators peak at 8191; this SCSP sine peaks at 32767.
         * YM non-feedback phase displacement is (M1 + M2) / 2 in
         * 1024-step cycles. SCSP displacement is (X + Y) / 2^(16-MDL).
         * Duplicate a lone source at MDL=12; independent sources need 13.
         * Feedback has its own scale below and must not get this doubling. */
        unsigned level = x < 0 ? 0 : (x == y ? 12 : 13);
        unsigned sx = 0, sy = 0;
        if (voice == 2 && (ym[0][0x27] & 0x40) && op < 3) {
            static const uint8_t ch3_regs[3] = { 0xa9, 0xaa, 0xa8 };
            frequency_reg = ch3_regs[op];
        }
        fn = r[frequency_reg] | ((r[frequency_reg + 4] & 7) << 8);
        block = (r[frequency_reg + 4] >> 3) & 7;
        if (x >= 0) { sx = source(voice * 4 + (unsigned)x, n); sy = source(voice * 4 + (unsigned)y, n); }
        if (op == 0 && feedback) { sx = 32; sy = 0; level = feedback + 4; }
        parameter(n,4,(uint16_t)((a & 31) | ((r[0x60 + off] & 31) << 6) | ((r[0x70 + off] & 31) << 11)));
        parameter(n,5,(uint16_t)(((a >> 6) ? (a >> 6) * 2 : 15) << 10
                         | ((d >> 4) == 15 ? 31 : d >> 4) << 5 | ((d & 15) * 2 + 1)));
        parameter(n,6,(uint16_t)((r[0x40 + off] & 127) * 2));
        parameter(n,7,(uint16_t)((level << 12) | (sx << 6) | sy));
        parameter(n,8,pitch((uint64_t)fm_increment(fn,block,mult,r[0x30 + off] >> 4) * 53267u));
        {
            /* Closest native SCSP settings, from the Yamaha YM2612 and
             * Sega SCSP LFO tables. SCSP owns the oscillation. */
            static const uint8_t rates[8] = {18,20,20,20,21,22,28,30};
            static const uint8_t pm[8] = {0,1,1,1,2,2,3,4};
            static const uint8_t am[4] = {0,3,5,6};
            unsigned lfo = 0, sensitivity = r[0xb4 + channel];
            if (ym[0][0x22] & 8) {
                unsigned depth = r[0x60 + off] & 0x80 ? am[(sensitivity >> 4) & 3] : 0;
                lfo = (rates[ym[0][0x22] & 7] << 10) | (2 << 8)
                    | (pm[sensitivity & 7] << 5) | (2 << 3) | depth;
            }
            parameter(n,9,(uint16_t)lfo); parameter(n,10,0);
        }
        {
            unsigned pan = r[0xb4 + channel] & 0xc0;
            unsigned dipan = pan == 0x80 ? 0x1f : pan == 0x40 ? 0x0f : 0;
            bool carrier = (carriers[algorithm] & (1u << op)) != 0;
            if (voice == 5 && (ym[0][0x2b] & 0x80)) carrier = false;
            parameter(n,11,(uint16_t)((carrier && pan ? 5u << 13 : 0) | (dipan << 8)));
        }
        if (r[0x90 + off] & 8) sat_debug.unsupported |= 1;
    }
}

void sat_sound_init(void)
{
    unsigned n, r;
    uint16_t heartbeat, begin;
    uint16_t lfsr = 0x8000;
    /* A real, idle 68000 sound program. The SH-2 owns the SCSP registers;
     * keep the sound CPU running, as required by Sega technical bulletin 51. */
    smpc_smc_call(SMPC_SMC_SNDOFF);
    /* MEM4MB must precede every sound-RAM access. The SH-2 interface
     * accepts word accesses, not bytes (SCSP manual 1.2 and 3.1). */
    SOUND_REG[0x400 / 2] = 0x0200;
    SOUND_REG[0x41e / 2] = 0; /* sound CPU interrupt enable */
    SOUND_REG[0x42a / 2] = 0; /* SH-2 interrupt enable */
    SOUND_REG[0x422 / 2] = 0x07ff;
    SOUND_REG[0x42e / 2] = 0x07ff;
    for (n = 0; n < 32; n++) for (r = 0; r < 16; r++) slot(n)[r] = 0;
    for (n = 0; n < 512; n++) SOUND_REG[0x800 / 2 + n] = 0; /* DSP NOP program */
    for (n = 0; n < 0x80000 / 2; n++) SOUND_RAM[n] = 0;
    SOUND_RAM[0] = 0x0007; SOUND_RAM[1] = 0xfff0;
    SOUND_RAM[2] = 0x0000; SOUND_RAM[3] = 0x0400;
    /* MOVE.W #$2700,SR; ADDQ.W #1,$1000.L; BRA.S back to ADDQ.
     * The counter proves the real sound CPU is executing, without using
     * STOP or keeping the CPU reset. It performs no sound synthesis. */
    SOUND_RAM[0x400 / 2] = 0x46fc; SOUND_RAM[0x402 / 2] = 0x2700;
    SOUND_RAM[0x404 / 2] = 0x5279; SOUND_RAM[0x406 / 2] = 0;
    SOUND_RAM[0x408 / 2] = 0x1000; SOUND_RAM[0x40a / 2] = 0x60f8;
    if (SOUND_RAM[0] != 7 || SOUND_RAM[1] != 0xfff0 || SOUND_RAM[3] != 0x400
        || SOUND_RAM[0x404 / 2] != 0x5279) sat_fatal(31,"SCSP sound RAM readback");
    smpc_smc_call(SMPC_SMC_SNDON);
    heartbeat = SOUND_RAM[0x1000 / 2]; begin = cpu_frt_count_get();
    while ((uint16_t)(cpu_frt_count_get() - begin) < 32) { }
    if (SOUND_RAM[0x1000 / 2] == heartbeat) sat_fatal(32,"Sound CPU did not start");
    memset(slot_shadow,0,sizeof(slot_shadow));
    for (n = 0; n < 32; n++) {
        control[n] = 0;
    }
    /* FM changes the waveform read address, including before SA and after
     * LEA. SCSP manual 4.3 requires three cycles, with SA at the middle
     * cycle. Without the guards, modulation reads zero/unrelated samples.
     * The chip wraps displacement to signed 11 bits, so one guard cycle
     * on either side covers every MDL value. PSG starts just after them. */
    for (n = 0; n < 3 * SINE_LENGTH; n++)
        SOUND_RAM[SINE_ADDR / 2 - SINE_LENGTH + n] = (uint16_t)
            (int16_t)(((int64_t)fix16_sin((angle_t)((n & (SINE_LENGTH - 1)) << 6)) * 32767) >> 16);
    for (n = 0; n < 64; n += 2) SOUND_RAM[(SQUARE_ADDR + n) / 2] = n < 32 ? 0x7f7f : 0x8181;
    for (n = 0; n < 16; n += 2) SOUND_RAM[(PERIODIC_ADDR + n) / 2] = n == 14 ? 0x817f : 0x8181;
    for (n = 0; n < NOISE_LENGTH; n += 2) {
        uint16_t pair = (uint16_t)((lfsr & 1 ? 0x7f : 0x81) << 8);
        lfsr = (uint16_t)((lfsr >> 1) | (((lfsr ^ (lfsr >> 3)) & 1) << 15));
        if (n + 1 < NOISE_LENGTH) {
            pair |= lfsr & 1 ? 0x7f : 0x81;
            lfsr = (uint16_t)((lfsr >> 1) | (((lfsr ^ (lfsr >> 3)) & 1) << 15));
        }
        SOUND_RAM[(NOISE_ADDR + n) / 2] = pair;
    }
    SOUND_REG[0x400 / 2] = 0x020f;
    for (n = 0; n < 24; n++) waveform(n, SINE_ADDR, 0, SINE_LENGTH, true, false);
    for (n = 24; n < 28; n++) {
        waveform(n, n == 27 ? PERIODIC_ADDR : SQUARE_ADDR, 0, n == 27 ? 16 : 64, true, true);
        slot(n)[4] = 31;
        slot(n)[5] = 0x3c1f;
        slot(n)[6] = 255;
        slot(n)[11] = 5u << 13;
        key(n, true);
    }
    opened = true;
}

void audio_reset(void)
{
    unsigned n;
    if (!opened) sat_sound_init();
    audio_ym_reset();
    memset(tones, 0, sizeof(tones));
    memset(volumes, 15, sizeof(volumes));
    noise = psg_latch = 0;
    noise_reset = true;
    psg_dirty = 15;
    for (n = 24; n < 28; n++) slot(n)[6] = 255;
}

void audio_ym_reset(void)
{
    unsigned n;
    memset(ym, 0, sizeof(ym)); memset(keys, 0, sizeof(keys));
    dirty = 0x3f;
    for (n = 0; n < 24; n++) key(n, false);
    key(28, false);
}

void audio_ym_write(uint8_t port, uint8_t value)
{
    unsigned bank = (port >> 1) & 1, reg = latch[bank];
    if (!(port & 1)) { latch[bank] = value; return; }
    if (ym[bank][reg] == value && reg != 0x28 && reg != 0x2a) return;
    ym[bank][reg] = value;
    sat_debug.fm_writes++;
    if (reg == 0x28 && bank == 0) {
        unsigned voice = (value & 3) + ((value & 4) ? 3 : 0), op;
        if ((value & 3) == 3) return;
        fm_voice(voice);
        dirty &= (uint8_t)~(1u << voice);
        for (op = 0; op < 4; op++) {
            bool down = (value & (0x10u << op)) != 0;
            if (down != ((keys[voice] & (1u << op)) != 0)) key(voice * 4 + op, down);
        }
        if ((value >> 4) && !keys[voice]) sat_debug.fm_notes++;
        keys[voice] = value >> 4;
    } else if (reg >= 0x30 && reg <= 0xb6 && (reg & 3) != 3) {
        dirty |= (uint8_t)(1u << (bank * 3 + (reg & 3)));
        if (reg >= 0xa8 && reg <= 0xae && bank == 0) dirty |= 4;
    } else if (reg == 0x22 || reg == 0x27 || reg == 0x2b) dirty |= 0x3f;
}
uint8_t audio_ym_read(uint8_t port) { (void)port; return 0; }

void audio_psg_write(uint8_t v)
{
    unsigned channel;
    uint16_t previous;
    if (v & 0x80) psg_latch = (v >> 4) & 7;
    channel = psg_latch >> 1;
    previous = channel < 3 ? tones[channel] : noise;
    if (psg_latch & 1) volumes[channel] = v & 15;
    else if (channel == 3) { noise = v & 7; noise_reset = true; }
    else if (v & 0x80) tones[channel] = (uint16_t)((tones[channel] & 0x3f0) | (v & 15));
    else tones[channel] = (uint16_t)((tones[channel] & 15) | ((v & 63) << 4));
    if (!(psg_latch & 1) && previous != (channel < 3 ? tones[channel] : noise)) {
        psg_dirty |= (uint8_t)(1u << channel);
        if (channel == 2 && (noise & 3) == 3) psg_dirty |= 8;
    }
}

void sat_sound_frame(void)
{
    unsigned n;
    for (n = 0; n < 6; n++) if (dirty & (1u << n)) fm_voice(n);
    dirty = 0;
    if (noise_reset) {
        key(27,false);
        waveform(27,noise & 4 ? NOISE_ADDR : PERIODIC_ADDR,0,noise & 4 ? NOISE_LENGTH : 16,true,true);
        key(27,true); noise_reset = false;
    }
    for (n = 0; n < 4; n++) {
        unsigned divisor = n < 3 ? tones[n] : ((noise & 3) == 3 ? tones[2] : 16u << (noise & 3));
        parameter(24 + n,6,(uint16_t)(volumes[n] == 15 ? 255 : (volumes[n] * 16 + 1) / 3 + 16));
        if (psg_dirty & (1u << n)) parameter(24 + n,8,pitch((uint64_t)3579545 * (n == 3 ? 32u : 2048u) / (divisor ? divisor : 1)));
    }
    psg_dirty = 0;
}

void audio_sample_start(uint32_t address, uint16_t length, uint16_t loop_length, bool looped, bool four_bit,
                        uint32_t period)
{
    unsigned i, count = (unsigned)length * (four_bit ? 2u : 1u);
    uint32_t destination = 0;
    unsigned loop_count = (unsigned)loop_length * (four_bit ? 2u : 1u);
    key(28, false);
    if (count == 0 || count > 65535) { sat_debug.unsupported |= 8; return; }
    /* Keep repeated drum/voice samples in SCSP RAM. Copying the same
     * sample across the sound bus at every note needlessly stalls SH-2. */
    for (i = 0; i < sample_count; i++) {
        if (samples[i].source == address && samples[i].bytes == length && samples[i].four_bit == four_bit) {
            destination = samples[i].address; break;
        }
    }
    if (!destination) {
        if (sample_count < 128 && sample_next + count <= 0x70000) {
            destination = sample_next;
            samples[sample_count++] = (SampleCache){ address,destination,length,four_bit };
            sample_next = (sample_next + count + 3) & ~3u;
        } else destination = 0x70000; /* reserved 64 KiB transient slot */
        for (i = 0; i < count; i += 2) {
            uint8_t first, second = 0;
            if (four_bit) {
                uint8_t packed = sb_read8(address + i / 2);
                first = (uint8_t)((packed << 4) ^ 0x80);
                second = (packed & 0xf0) ^ 0x80;
            } else {
                first = sb_read8(address + i) ^ 0x80;
                if (i + 1 < count) second = sb_read8(address + i + 1) ^ 0x80;
            }
            SOUND_RAM[(destination + i) / 2] = (uint16_t)((first << 8) | second);
        }
    }
    waveform(28, destination, looped && loop_count <= count ? count - loop_count : 0, count, looped, true);
    slot(28)[4] = 31; slot(28)[5] = 0x3c1f; slot(28)[6] = 16;
    slot(28)[7] = 0; slot(28)[8] = pitch((uint64_t)53693175 * 1024 / (period ? period : 1));
    slot(28)[11] = 5u << 13;
    key(28, true);
    sat_debug.samples++;
}
void audio_sample_stop(void) { key(28, false); }
void audio_advance(int clocks) { (void)clocks; }
int audio_take(int16_t *out, int max) { (void)out; (void)max; return 0; }
int audio_available(void) { return 0; }
size_t audio_state_size(void) { return 0; }
void audio_state_save(void *p) { (void)p; }
void audio_state_load(const void *p) { (void)p; }

/* Instrument audition: the first actual FM patch in the ROM, through the
 * same register translator used by the game. No recorded FM sample bank. */
void sat_sound_test(void)
{
    static const uint8_t regs[][2] = {
        {0xb0,2},{0xb4,3},
        {0x30,4},{0x40,5},{0x50,6},{0x60,7},{0x70,8},{0x80,9},
        {0x34,10},{0x44,11},{0x54,12},{0x64,13},{0x74,14},{0x84,15},
        {0x38,16},{0x48,17},{0x58,18},{0x68,19},{0x78,20},{0x88,21},
        {0x3c,22},{0x4c,23},{0x5c,24},{0x6c,25},{0x7c,26},{0x8c,27}
    };
    uint32_t patch = 0x0aa0b0u + sb_read8(0x0aa0b0u) + ((uint32_t)sb_read8(0x0aa0b1u) << 8);
    unsigned i, frame = 0;
    if (sb_read8(patch) != 0) sat_fatal(30, "First patch is not FM");
    for (i = 0; i < sizeof(regs) / sizeof(regs[0]); i++) {
        audio_ym_write(0, regs[i][0]); audio_ym_write(1, sb_read8(patch + 1 + regs[i][1]));
    }
    audio_ym_write(0, 0xb4); audio_ym_write(1, 0xc0);
    audio_ym_write(0, 0xa4); audio_ym_write(1, 0x22);
    audio_ym_write(0, 0xa0); audio_ym_write(1, 0x69);
    sat_debug.stage = 30;
    for (;;) {
        if (frame % 120 == 0) { audio_ym_write(0, 0x28); audio_ym_write(1, 0xf0); }
        if (frame % 120 == 90) { audio_ym_write(0, 0x28); audio_ym_write(1, 0); }
        sat_sound_frame();
        vdp2_sync(); vdp2_sync_wait();
        sat_debug.frames = ++frame;
    }
}
