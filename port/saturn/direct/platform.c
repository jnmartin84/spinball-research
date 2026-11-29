#include <yaul.h>
#include <string.h>
#include "direct.h"
#include "sb_native.h"
#include "sb_names.h"
#include "sb_z80.h"
#include "sb_audio.h"

volatile DirectDebug sat_debug = { .magic = 0x53425333, .hblank_min = 65535 };
static uint8_t held[2], th[2] = { 0x40,0x40 };
static uint16_t last_finished;
static bool started;
static uint16_t sr = 0x2700, saved_sr[32];
static unsigned saved_depth;
static uint32_t sound_blank;
static uint32_t presented_blank;

void sat_fatal(uint32_t code,const char *message)
{
    sat_debug.error = code;
    strncpy((char *)sat_debug.message,message,127);
    dbgio_init(); dbgio_dev_default_init(DBGIO_DEV_VDP2_ASYNC); dbgio_dev_font_load();
    dbgio_printf("\x1b[HSpinball Saturn\nError %lu\n%s\n",(unsigned long)code,message);
    dbgio_flush(); vdp2_sync(); vdp2_sync_wait(); for (;;) { }
}
void __wrap_exit(int s) { sat_fatal(100u + (unsigned)s,"Game stopped"); }
void __wrap_abort(void) { sat_fatal(199,"Abort"); }
void sb_check_escape(const char *s) { (void)s; }
void sb_check_spin(void) { }
static void vblank_out(void *w) { (void)w; sat_debug.vblanks++; smpc_peripheral_intback_issue(); }

uint8_t sat_buttons(int port) { return held[port & 1]; }
static void input(void)
{
    unsigned p;
    smpc_peripheral_process();
    for (p = 0; p < 2; p++) {
        smpc_peripheral_digital_t d;
        uint8_t b = 0;
        memset(&d,0,sizeof(d)); smpc_peripheral_digital_port(p + 1,&d);
        if (d.pressed.button.up) b |= 1;
        if (d.pressed.button.down) b |= 2;
        if (d.pressed.button.left) b |= 4;
        if (d.pressed.button.right) b |= 8;
        if (d.pressed.button.b) b |= 16;
        if (d.pressed.button.c || d.pressed.button.r) b |= 32;
        if (d.pressed.button.a || d.pressed.button.l) b |= 64;
        if (d.pressed.button.start) b |= 128;
        held[p] = b;
    }
#ifdef SAT_BENCHMARK
    if (sat_debug.frames >= 700 && sat_debug.frames < 708) held[0] |= 128;
#ifdef SAT_TEST_LEVEL
    if (sat_debug.frames >= 690 && sat_debug.mode < 2) {
        sb_write8(G_hidden_mode_enabled,1);
        held[0] |= SAT_TEST_LEVEL == 1 ? 64 : SAT_TEST_LEVEL == 2 ? 16 : 32;
    }
#endif
    if (sat_debug.mode == 2 && sat_debug.frames > 950 && sat_debug.frames % 23 < 10) held[0] |= 16;
#endif
}

void sat_wait_frame(void)
{
    uint16_t now = cpu_frt_count_get(), submitted, phase;
    uint32_t elapsed = (uint16_t)(now - last_finished);
    if (started) {
        sat_debug.game_ticks += elapsed;
        if (elapsed > sat_debug.max_game) sat_debug.max_game = elapsed;
    }
    if (started) {
        vdp2_sync_wait();
        phase = cpu_frt_count_get();
        sat_debug.wait_ticks += (uint16_t)(phase - now);
        now = phase;
    }
    started = true;
    sat_debug.stage = 10;
    if (*(volatile uint32_t *)0x002e0000 != 0xa5a5a5a5) sat_fatal(5,"SH-2 stack guard");
    input();
    if (((sr >> 8) & 7) < 6) sb_vertical_interrupt();
    phase = cpu_frt_count_get();
    sat_debug.irq_ticks += (uint16_t)(phase - now);
    {
        uint32_t blank = sat_debug.vblanks, ticks = blank - sound_blank;
        sound_blank = blank;
        /* GEMS follows the physical VBlank clock even when a game frame
         * misses its deadline. SCSP sample playback is independent. */
        while (ticks--) {
            z80_set_interrupt(true); z80_set_interrupt(false);
            z80_run(3420 * 262);
        }
    }
    submitted = cpu_frt_count_get();
    sat_debug.gems_ticks += (uint16_t)(submitted - phase);
    sat_sound_frame();
    phase = cpu_frt_count_get();
    sat_debug.sound_ticks += (uint16_t)(phase - submitted);
    sat_video_commit();
    submitted = cpu_frt_count_get();
    sat_debug.video_ticks += (uint16_t)(submitted - phase);
    elapsed = (uint16_t)(submitted - now);
    sat_debug.submit_ticks += elapsed;
    if (elapsed > sat_debug.max_submit) sat_debug.max_submit = elapsed;
    sat_debug.stage = 11;
    now = cpu_frt_count_get();
    sat_debug.prof_frames++;
    sat_debug.frames++;
    {
        uint32_t blanks = sat_debug.vblanks - presented_blank;
        if (sat_debug.mode == 2 && sb_read32(G_game_mode) == 2 && !sb_read8(G_game_paused)) {
            sat_debug.gameplay_frames++;
            sat_debug.gameplay_vblanks += blanks;
            if (blanks > 1) sat_debug.slow_gameplay_frames++;
            if (blanks > sat_debug.max_gameplay_blanks) sat_debug.max_gameplay_blanks = blanks;
        }
        presented_blank = sat_debug.vblanks;
    }
    sat_debug.mode = sb_read32(G_game_mode);
    sat_debug.paused = sb_read8(G_game_paused);
    sat_debug.controls = held[0];
    sat_debug.level = sb_read16(G_current_level);
    sat_debug.stage = 4;
    last_finished = now;
#ifdef SAT_TEST_BONUS
    {
        static bool entered;
        if (!entered && sat_debug.mode == 2 && sat_debug.frames > 1100) {
            entered = true;
            sb_write32(G_game_mode,3);
            sb_write16(G_player_timer,0);
        }
    }
#endif
#ifdef SAT_CAPTURE_FRAME
    if (sat_debug.frames == SAT_CAPTURE_FRAME) {
        vdp2_sync(); vdp2_sync_wait();
        sat_debug.stage = 50;
        for (;;) { }
    }
#endif
}

void sb_spin(void) { sat_wait_frame(); }
void sb_poll(uint32_t a) { (void)a; sat_wait_frame(); }
void sb_wait_lines(int n) { (void)n; sat_wait_frame(); }
uint16_t sb_get_sr(void) { return sr; }
void sb_set_sr(uint16_t v) { sr = v; }
void sb_set_sr_quietly(uint16_t v) { sr = v; }
void sb_take_due_interrupts(void) { }
void sb_push_sr_or(uint16_t v) { if (saved_depth < 32) saved_sr[saved_depth++] = sr; sr |= v; }
void sb_pop_sr(void) { if (saved_depth) sr = saved_sr[--saved_depth]; }

uint8_t sb_hw_read8(uint32_t a)
{
    if (a >= 0xa00000 && a < 0xa10000) return z80_area_read8(a);
    if (a == 0xa11100) return z80_bus_granted() ? 0 : 1;
    if (a == 0xa10001) return 0xa1;
    if (a == PAD1_DATA || a == PAD2_DATA) {
        unsigned p = a == PAD2_DATA;
        return th[p] ? (uint8_t)(0x40 | (~held[p] & 63)) : (uint8_t)((~held[p] & 3) | ((~held[p] >> 2) & 0x30));
    }
    return 0;
}
uint16_t sb_hw_read16(uint32_t a)
{
    if (a == VDP_DATA || a == VDP_DATA + 2) return sat_data_read();
    if (a == VDP_CONTROL || a == VDP_CONTROL + 2) return sat_status_read();
    if (a == 0xc00008) { vdp2_tvmd_extern_latch(); return (uint16_t)((vdp2_tvmd_vcount_get() << 8) | (cpu_frt_count_get() & 255)); }
    if (a == Z80_BUS_REQUEST) return z80_bus_granted() ? 0 : 0x100;
    if (a >= 0xa00000 && a < 0xa10000) { uint8_t b = z80_area_read8(a); return (uint16_t)(b << 8 | b); }
    return sb_hw_read8(a | 1);
}
void sb_hw_write8(uint32_t a,uint8_t v)
{
    if (a >= 0xa00000 && a < 0xa10000) { z80_area_write8(a,v); return; }
    if (a == PAD1_DATA || a == PAD2_DATA) { th[a == PAD2_DATA] = v & 0x40; return; }
    if (a == PSG_PORT) audio_psg_write(v);
}
void sb_hw_write16(uint32_t a,uint16_t v)
{
    if (a == VDP_CONTROL || a == VDP_CONTROL + 2) { sat_control(v); return; }
    if (a == VDP_DATA || a == VDP_DATA + 2) { sat_data(v); return; }
    if (a == Z80_BUS_REQUEST) { z80_write_bus_request((v & 0x100) != 0); return; }
    if (a == Z80_RESET) { z80_write_reset((v & 0x100) != 0); return; }
    if (a >= 0xa00000 && a < 0xa10000) z80_area_write8(a,v >> 8);
}

extern void sb_main(void);
void sat_boot(void)
{
    memset(sb_ram,0,65536);
    sb_write8(0xff0002,255); sb_write8(0xff0003,0); sb_write8(0xff0004,0);
    z80_machine_reset();
    audio_reset();
    sb_InitGEMS();
    sound_blank = sat_debug.vblanks;
#ifdef SAT_MUSIC_TEST
    /* Options music is GEMS sequence 2. Use the original C command path
     * and physical VBlank clock, with no game/demo sound effects. */
    sb_GEMSStartSong(SAT_MUSIC_TEST);
    sat_debug.stage = 50;
    for (;;) {
        uint32_t ticks;
        vdp2_sync(); vdp2_sync_wait();
        ticks = sat_debug.vblanks - sound_blank;
        sound_blank = sat_debug.vblanks;
        while (ticks--) {
            z80_set_interrupt(true); z80_set_interrupt(false);
            z80_run(3420 * 262);
        }
        sat_sound_frame();
        sat_debug.frames++;
    }
#endif
    sb_set_sr(0x2500);
    sb_main();
    sat_fatal(2,"main returned");
}
void user_init(void)
{
    smpc_peripheral_init(); cd_block_init(); cpu_frt_init(CPU_FRT_CLOCK_DIV_128);
    vdp_sync_vblank_out_set(vblank_out,NULL);
    vdp2_tvmd_display_res_set(VDP2_TVMD_INTERLACE_NONE,VDP2_TVMD_HORZ_NORMAL_A,VDP2_TVMD_VERT_224);
    vdp2_scrn_back_color_set(VDP2_VRAM_ADDR(3,0x1fffe),RGB1555(1,0,0,0)); vdp2_tvmd_display_set();
}
extern bool sb_load_rom(const char *);
int main(void)
{
    sat_debug.stage = 1;
    if (!sb_load_rom("SPINBALL.MD")) sat_fatal(1,"ROM load or expansion RAM failed");
    sat_debug.stage = 2;
    sat_video_init();
#ifdef SAT_FM_TEST
    audio_reset();
    sat_sound_test();
#endif
    sat_debug.stage = 4;
    sat_boot();
}
