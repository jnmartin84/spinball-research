#ifndef SAT_DIRECT_H
#define SAT_DIRECT_H
#include <stdbool.h>
#include <stdint.h>
typedef struct DirectDebug {
    uint32_t magic, stage, frames, vblanks, mode, sprites, tile_writes, pattern_writes;
    uint32_t cart_bytes, error, fm_notes, fm_writes, samples, unsupported;
    char message[128];
    uint32_t game_ticks, submit_ticks, wait_ticks, prof_frames, max_game, max_submit;
    uint32_t hblanks, hblank_min, hblank_max;
    uint32_t paused, controls;
    uint32_t irq_ticks, gems_ticks, sound_ticks, video_ticks;
    uint32_t video_wait_ticks, scroll_ticks, sprites_ticks, render_ticks;
    uint32_t level;
    uint32_t palette_ticks, game_scroll_ticks, queue_ticks, message_ticks;
    uint32_t gameplay_frames, gameplay_vblanks, slow_gameplay_frames, max_gameplay_blanks;
    uint32_t guard_pc[3], guard_count[3], guard_value[3], guard_ticks[3];
} DirectDebug;
extern volatile DirectDebug sat_debug;
void sat_fatal(uint32_t code,const char *msg) __attribute__((noreturn));
void sat_video_init(void);
void sat_video_commit(void);
void sat_control(uint16_t v);
void sat_data(uint16_t v);
uint16_t sat_data_read(void);
uint16_t sat_status_read(void);
void sat_wait_frame(void);
uint8_t sat_buttons(int port);
void sat_sound_init(void);
void sat_sound_frame(void);
void sat_sound_test(void);
void sat_boot(void);
void sat_dma_init(void);
void sat_dma_background(void *dst,const void *src,unsigned bytes);
void sat_dma_texture(void *dst,const void *src,unsigned bytes);
void sat_dma_textures_upload(void);
void sat_dma_publish(void);
extern volatile bool sat_gpu_pending;
void sat_dma_resource_wait(void);
extern uint16_t sat_vscroll[40];
extern uint16_t sat_cram[64];
#endif
