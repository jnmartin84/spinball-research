/* The sound chips (YM2612 FM, SN76489 PSG) as the game and the GEMS driver
 * use them; each platform implements this (port/saturn/direct/sound.c). */
#ifndef SB_AUDIO_H
#define SB_AUDIO_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

/* One stereo sample per 144 68000 clocks: 7670453 / 144 = 53267 Hz. */
#define AUDIO_NATIVE_RATE 53267

void audio_reset(void);
void audio_ym_reset(void);

void audio_ym_write(uint8_t port, uint8_t value);
uint8_t audio_ym_read(uint8_t port);
void audio_psg_write(uint8_t value);

/* The sound driver starts a digital sample (address in 68000 space; the
 * last loop_length of its length bytes repeat if looped; period in master
 * clocks per sample), or stops one, for hosts that play samples
 * themselves instead of the YM2612's DAC writes. */
void audio_sample_start(uint32_t address, uint16_t length, uint16_t loop_length, bool looped, bool four_bit,
                        uint32_t period);
void audio_sample_stop(void);

/* Let time pass on both chips: master clock = 53.693175 MHz. */
void audio_advance(int master_clocks);

/* Removes up to max_frames stereo samples (interleaved left/right). */
int audio_take(int16_t *out, int max_frames);
int audio_available(void);

/* Chip state (not the output buffer), for save states. */
size_t audio_state_size(void);
void audio_state_save(void *state);
void audio_state_load(const void *state);

#endif
