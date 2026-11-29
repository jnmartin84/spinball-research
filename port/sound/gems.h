/* The GEMS 2.5 sound driver (Sega, 1991-92) as native C.
 *
 * The original is Z80 code; each part of this driver follows the original
 * routine of the same name. It reads its commands from the 64-byte FIFO the
 * 68000 fills in Z80 RAM, its patches, envelopes, sequences and samples from
 * 68000 space, and writes the YM2612 and the PSG through GemsHost. The
 * writes match the original driver's, run on an emulated Z80.
 *
 * Time: gems_tick for each 60 Hz interrupt, gems_run when the Z80 would be
 * free to work (after a tick, after the 68000 releases the bus), and
 * gems_dac_advance as master clocks pass, for digital samples, which GEMS
 * plays through the YM2612's DAC at the rate of its timer A. */
#ifndef GEMS_H
#define GEMS_H

#include <stdbool.h>
#include <stdint.h>

/* A digital sample as DACME will play it, for hosts that play samples
 * themselves (GemsHost.sample_start). */
typedef struct GemsSample {
    uint32_t address;           /* first byte, 68000 space */
    uint16_t length;            /* bytes up to the end, or to the loop's end */
    uint16_t loop_length;       /* looped: the last loop_length of those bytes repeat */
    bool looped;
    bool four_bit;              /* two samples a byte, high nibble second */
    uint32_t period;            /* master clocks per sample */
} GemsSample;

/* Where the driver's writes and reads go. */
typedef struct GemsHost {
    /* YM2612 register write: bank 0 (channels 1-3) or 1 (channels 4-6). */
    void (*fm_write)(void *context, int bank, uint8_t reg, uint8_t value);
    void (*psg_write)(void *context, uint8_t value);
    /* A byte of 68000 space (ROM: patches, sequences, samples). */
    uint8_t (*read_68k)(void *context, uint32_t address);
    /* Optional: called where the original calls FILLDACFIFO inside its
     * work (before each channel's sequence step, at each note on). Without
     * it the driver refills there itself if needed. */
    void (*fill_point)(void *context);
    void *context;
    /* Optional, for hosts that play digital samples themselves instead of
     * hearing the DAC writes: a sample
     * starts, and DACME stops (the sample ended, or another note took
     * the DAC). */
    void (*sample_start)(void *context, const GemsSample *sample);
    void (*sample_stop)(void *context);
} GemsHost;

/* Driver state: plain data, so it can be copied whole. */
typedef struct GemsVoice {
    uint8_t flags;              /* FRL.SVVV: free, release, locked, self-timed, sfx, voice */
    uint8_t priority;
    uint8_t note;
    uint8_t channel;
    uint16_t duration;          /* two's complement, counts up to 0 */
    uint8_t release;            /* release timer */
} GemsVoice;

typedef struct GemsChannel {    /* CCB: one sequencer channel */
    uint32_t address;           /* next sequence byte, 68000 space */
    uint8_t flags;              /* sustain, retrigger, locked, running, sfx, -, muted, in use */
    uint16_t timer;             /* two's complement subbeats to the next event */
    uint16_t delay;             /* registered delay, negated */
    uint16_t duration;          /* registered duration, negated */
    uint8_t program;
    uint8_t sequence;
    uint8_t virtual_channel;
    uint8_t loop_count[4];
    uint16_t loop_address[4];   /* address bits 15-0 of the loop start */
    uint8_t priority;
    uint8_t envelope;
    uint8_t attenuation;
} GemsChannel;

typedef struct GemsPsg {        /* the PSG envelope emulator, per tone generator */
    uint8_t command[4];         /* 1 key on, 2 key off, 4 stop */
    uint8_t level[4];           /* attenuation, 8 bits */
    uint8_t attack[4];
    uint8_t decay[4];
    uint8_t sustain[4];
    uint8_t release[4];
    uint8_t mode[4];            /* 0 off, 1 attack, 2 decay, 3 sustain, 4 release */
    uint8_t tone_low[4];        /* tone bits 3-0, or noise control */
    uint8_t tone_high[4];       /* tone bits 9-4 */
    uint8_t attack_level[4];
    uint8_t update[4];
} GemsPsg;

typedef struct GemsDriver {
    bool running;               /* started by a Z80 reset; stopped while held */
    uint8_t ticks;              /* 60 Hz ticks not yet processed (TICKCNT) */
    uint16_t subbeats_per_tick; /* SBPT, 8 fraction bits */
    uint16_t subbeat_accumulator;
    uint8_t timebase_flags;     /* bit 0: tick (sfx), bit 1: subbeat (music) */

    uint32_t patch_table;       /* PTBL68K and the others, 68000 space */
    uint32_t envelope_table;
    uint32_t sequence_table;
    uint32_t sample_table;

    GemsChannel channels[16];
    uint8_t patches[16][39];
    GemsVoice fm_voices[6];     /* voices 0, 1, 4, 5, 6 (DAC), 2 (CH3 mode) */
    GemsVoice psg_voices[3];    /* tone 0, 1, 2 */
    GemsVoice noise_voice;      /* tone 3 (noise) */
    GemsPsg psg;

    /* Envelope control blocks and the pitch bends they drive. */
    uint8_t envelope_channel[4];    /* channel and flags: 40 free, 20 sfx */
    uint16_t envelope_pointer[4];   /* offset into buffers */
    uint8_t envelope_counter[4];
    uint16_t envelope_delta[4];
    /* PBTBL: per channel the pitch bend (low bytes, then high bytes), the
     * envelope bend (likewise), then a changed flag; semitones with 8
     * fraction bits. */
    uint8_t bends[80];
    bool need_bend;

    uint8_t master_attenuation;
    uint8_t note_attenuation;
    uint8_t carriers;
    uint8_t timer_control;          /* register 27 value DACME writes (15 + CH3 mode) */
    uint16_t note_frequency;

    /* Z80 RAM 1E80-1FFF: four 32-byte envelope buffers, then the 256-byte
     * FIFO DACME reads digital samples from and FILLDACFIFO fills. */
    uint8_t buffers[0x180];

    bool dac_playing;               /* DACME enabled */
    bool dac_filling;               /* FILLDACFIFO enabled */
    uint8_t dac_read;               /* E' */
    uint8_t dac_write;              /* DACFIFOWPTR */
    uint8_t dac_nibbles;            /* C': nibble pattern for 4-bit samples */
    bool dac_four_bit;
    uint8_t dac_state;              /* FDFSTATE: 4 play, 5 loop, 6 end loop, 7 stop */
    uint32_t sample_pointer;
    uint16_t sample_counter;
    uint8_t sample_flags;
    uint32_t sample_start;
    uint16_t sample_skip;
    uint16_t sample_first;
    uint16_t sample_loop;
    uint16_t sample_end;
    uint32_t dac_period;            /* master clocks per sample */
    uint32_t dac_countdown;
    bool dac_followed;              /* gems_dac_output/fill decide instead (sound check) */
    bool start_pending;             /* a note on's sample, until the FIFO switches to it */
    uint16_t dac_end_countdown;     /* samples DACME plays before the sample ends (FDF7) */
    uint16_t dac_end_predicted;     /* followed: what the countdown would have been */
    struct {
        uint32_t pointer;
        uint16_t counter;
        uint8_t state;
        bool four_bit;
        uint32_t period;
    } start;
} GemsDriver;

/* Z80 RAM addresses the 68000 shares with the driver. */
#define GEMS_FIFO_WRITE 0x0036u
#define GEMS_FIFO_READ 0x0037u
#define GEMS_MAILBOXES 0x1b20u
#define GEMS_FIFO 0x1b40u

/* The driver's start (Z80 reset released) and stop (reset held). */
void gems_start(GemsDriver *driver, const GemsHost *host);
void gems_stop(GemsDriver *driver);

/* The 60 Hz interrupt. */
void gems_tick(GemsDriver *driver);

/* The main loop, until nothing is left to do: ticks, subbeats, bends, and
 * the commands in the FIFO (shared is Z80 RAM). */
void gems_run(GemsDriver *driver, const GemsHost *host, uint8_t *shared);

/* The pieces of one turn of gems_run, for following another schedule:
 * the offline sound check runs them when the original Z80 driver does. */
void gems_take_tick(GemsDriver *driver, const GemsHost *host);
void gems_take_subbeat(GemsDriver *driver);
void gems_timebase_work(GemsDriver *driver, const GemsHost *host, uint8_t *shared, uint8_t timebase);
void gems_apply_bends(GemsDriver *driver, const GemsHost *host);
/* One FIFO byte, or a whole command once all its bytes are there; false
 * when it has to wait. */
bool gems_next_command(GemsDriver *driver, const GemsHost *host, uint8_t *shared);

/* Digital samples on another schedule: from now on the driver outputs a
 * sample and refills the FIFO only when told to (the sound check follows
 * the original's DACME and FILLDACFIFO with these). */
void gems_follow_dac(GemsDriver *driver);
void gems_dac_begin(GemsDriver *driver);   /* a note on switches the FIFO to its sample */
void gems_dac_output(GemsDriver *driver, const GemsHost *host);
void gems_dac_fill(GemsDriver *driver, const GemsHost *host);
void gems_dac_end(GemsDriver *driver, const GemsHost *host);    /* FDF7 */

/* Master clocks to the next DAC sample (a large number when none plays). */
uint32_t gems_dac_clocks(const GemsDriver *driver);

/* Let master clocks pass; writes a DAC sample when one is due. */
void gems_dac_advance(GemsDriver *driver, const GemsHost *host, uint32_t master_clocks);

#endif
