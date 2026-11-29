/* Direct Genesis-resource -> Saturn hardware bindings. Tile writes update
 * native VDP2 cells immediately. VDP1 gets whole sprites, in the original
 * link order, with priority encoded in the framebuffer. No frame raster,
 * tile quads, frame-to-tilemap reconstruction or software sprite masks. */
#include <yaul.h>
#include <string.h>
#include "direct.h"
#include "sb_mem.h"

#define TEX_BASE 0x10000u
#define MAX_COMMANDS 1024
#define SCREEN_H 224
static uint8_t reg[24];
static uint16_t vram[32768];
uint16_t sat_vscroll[40], sat_cram[64];
static uint16_t address, first_control;
static unsigned pattern_limit;
static uint8_t code;
static bool pending, fill_pending, layout_dirty = true, scroll_dirty = true;
static uint32_t generation[2048], serial;
static uint32_t cg_generation[2048];
static uint8_t cg_live[2048];
static uint32_t native_maps[4][4096] __attribute__((aligned(32)));
static uint32_t native_window[2][2048] __attribute__((aligned(32)));
static uint16_t dirty_first[6], dirty_end[6];
static uint32_t dirty_cells[6][128];
static vdp1_cmdt_t commands[MAX_COMMANDS] __attribute__((aligned(32)));
static uint8_t textures[80][512] __attribute__((aligned(32)));
static uint16_t cached_tile[80], cached_size[80];
static uint32_t cached_generation[80];
static uint8_t fetched[80][32]; /* A Genesis sprite is at most 32 lines. */
static uint8_t on_line[SCREEN_H], masking[SCREEN_H], seen[SCREEN_H];
static uint16_t dots[SCREEN_H];
static int16_t line_count_delta[SCREEN_H + 1], line_width_delta[SCREEN_H + 1];
static const vdp2_scrn_t screens[4] = { VDP2_SCRN_NBG0, VDP2_SCRN_NBG1, VDP2_SCRN_NBG2, VDP2_SCRN_NBG3 };
static uint32_t scroll_tables[2][SCREEN_H] __attribute__((aligned(4)));
static int16_t high_scroll[2][SCREEN_H];
static int16_t high_y[2][SCREEN_H];
static uint16_t next_raster[SCREEN_H];
static bool hblank_scroll;
static int16_t last_x[2] = { -1,-1 }, last_y[2] = { -1,-1 };

static uint16_t word(unsigned a) { return vram[(a & 65535) / 2]; }
static volatile uint32_t *map(int n) { return (volatile uint32_t *)VDP2_VRAM_ADDR(n < 2 ? 1 : 2, (n & 1) * 0x4000); }
static volatile uint32_t *window_map(int high) { return (volatile uint32_t *)VDP2_VRAM_ADDR(high ? 2 : 1,0x8000); }
static int cells(int c) { return (c & 3) == 1 ? 64 : (c & 3) == 3 ? 128 : 32; }
static int width(void) { return reg[12] & 0x81 ? 320 : 256; }
static int plane_base(int p) { return p == 0 ? (reg[2] & 0x38) << 10 : (reg[4] & 7) << 13; }

static void native_name(unsigned plane,unsigned cell,uint32_t name)
{
    uint32_t *names = plane < 4 ? native_maps[plane] : native_window[plane - 4];
    if (names[cell] == name) return;
    names[cell] = name;
    dirty_cells[plane][cell / 32] |= 1u << (cell & 31);
    if (cell < dirty_first[plane]) dirty_first[plane] = (uint16_t)cell;
    if (cell >= dirty_end[plane]) dirty_end[plane] = (uint16_t)(cell + 1);
}

static void upload_maps(void)
{
    unsigned p;
    for (p = 0; p < 6; p++) {
        unsigned first = dirty_first[p], end = dirty_end[p];
        if (end > first) {
            uint32_t *source = p < 4 ? native_maps[p] : native_window[p - 4];
            volatile uint32_t *destination = p < 4 ? map(p) : window_map(p - 4);
            unsigned group, run_first = 0, run_end = 0, runs = 0;
            for (group = first / 32; group <= (end - 1) / 32; group++) {
                uint32_t bits = dirty_cells[p][group];
                while (bits) {
                    unsigned bit = (unsigned)__builtin_ctz(bits), length;
                    uint32_t remaining = bits >> bit;
                    length = remaining == UINT32_MAX ? 32 : (unsigned)__builtin_ctz(~remaining);
                    runs++;
                    bits &= ~(length == 32 ? UINT32_MAX : ((1u << length) - 1) << bit);
                }
            }
            if (runs > 128) {
                sat_dma_background((void *)(destination + first),source + first,(end - first) * 4);
            } else for (group = first / 32; group <= (end - 1) / 32; group++) {
                uint32_t bits = dirty_cells[p][group];
                while (bits) {
                    unsigned bit = (unsigned)__builtin_ctz(bits), length, begin = group * 32 + bit;
                    uint32_t remaining = bits >> bit;
                    length = remaining == UINT32_MAX ? 32 : (unsigned)__builtin_ctz(~remaining);
                    if (run_end && begin != run_end) {
                        sat_dma_background((void *)(destination + run_first),source + run_first,(run_end - run_first) * 4);
                        run_end = 0;
                    }
                    if (!run_end) run_first = begin;
                    run_end = begin + length;
                    bits &= ~(length == 32 ? UINT32_MAX : ((1u << length) - 1) << bit);
                }
            }
            if (run_end) sat_dma_background((void *)(destination + run_first),source + run_first,(run_end - run_first) * 4);
            memset(dirty_cells[p] + first / 32,0,((end - 1) / 32 - first / 32 + 1) * 4);
        }
        dirty_first[p] = 4096; dirty_end[p] = 0;
    }
}

static void use_pattern(unsigned index)
{
    cg_live[index] = 1;
    if (cg_generation[index] != generation[index]) {
        memcpy((void *)VDP2_VRAM_ADDR(0,index * 32),(uint8_t *)vram + index * 32,32);
        cg_generation[index] = generation[index];
    }
}

static void window_tile(unsigned cell,uint16_t value)
{
    use_pattern(value & 2047);
    uint32_t name = (value & 2047) | ((uint32_t)((value >> 13) & 3) << 16)
        | ((uint32_t)((value >> 11) & 3) << 30);
    native_name(4,cell,value & 0x8000 ? 2048 : name);
    native_name(5,cell,value & 0x8000 ? name : 2048);
}

static void tile(int plane, unsigned cell, uint16_t value)
{
    unsigned shift = (reg[16] & 3) == 1 ? 6 : (reg[16] & 3) == 3 ? 7 : 5;
    unsigned w = 1u << shift, h = cells(reg[16] >> 4);
    unsigned x = cell & (w - 1), y = cell >> shift, xx, yy;
    unsigned low = plane == 0 ? 1 : 0, high = low + 2;
    uint32_t name = (value & 2047) | ((uint32_t)((value >> 13) & 3) << 16)
                    | ((uint32_t)((value >> 11) & 3) << 30);
    use_pattern(value & 2047);
    /* Genesis flips are X then Y; Saturn PN bits 30,31 are X,Y. */
    if (x >= 64 || y >= 64) { sat_debug.unsupported |= 0x100; return; }
    for (yy = y; yy < 64; yy += h) for (xx = x; xx < 64; xx += w) {
        unsigned at = yy * 64 + xx;
        native_name(low,at,value & 0x8000 ? 2048 : name);
        native_name(high,at,value & 0x8000 ? name : 2048);
    }
    sat_debug.tile_writes++;
}

static void rebuild_maps(void)
{
    unsigned p, n;
    /* Once on a layout change, not once per frame. */
    memset(cg_live,0,sizeof(cg_live));
    for (p = 0; p < 4; p++) for (n = 0; n < 4096; n++) native_name(p,n,2048);
    for (p = 4; p < 6; p++) for (n = 0; n < 2048; n++) native_name(p,n,2048);
    for (p = 0; p < 2; p++) {
        unsigned count = (unsigned)cells(reg[16]) * cells(reg[16] >> 4);
        for (n = 0; n < count; n++) tile((int)p, n, word(plane_base(p) + n * 2));
    }
    for (n = 0; n < 2048; n++) window_tile(n,word(((reg[3] & 0x3c) << 10) + n * 2));
    layout_dirty = false;
}

static void palette(unsigned n, uint16_t value)
{
    unsigned r = (value >> 1) & 7, g = (value >> 5) & 7, b = (value >> 9) & 7;
    uint16_t c = (uint16_t)(0x8000 | ((r << 2) | (r >> 1))
        | (((g << 2) | (g >> 1)) << 5) | (((b << 2) | (b >> 1)) << 10));
    sat_cram[n & 63] = value & 0xeee;
    ((volatile uint16_t *)VDP2_CRAM_MODE_0_OFFSET(0,0,0))[n & 63] = c;
    if ((n & 63) == (reg[7] & 63)) *(volatile uint16_t *)VDP2_VRAM_ADDR(3,0x1fffe) = c;
}

static void vram_word(unsigned a, uint16_t v)
{
    unsigned p, size = (unsigned)cells(reg[16]) * cells(reg[16] >> 4) * 2;
    a &= 65534;
    if (vram[a / 2] == v) return;
    vram[a / 2] = v;
    if (((a - ((reg[13] & 63) << 10)) & 65535) < 1024) scroll_dirty = true;
    generation[a / 32] = ++serial;
    /* Only native background patterns belong in VDP2 CG memory. Sprite
     * attributes and resource tables stay in CPU RAM; VDP1 has its own
     * texture cache. A newly referenced pattern is synchronized above. */
    if (cg_live[a / 32]) {
        ((volatile uint16_t *)VDP2_VRAM_ADDR(0,0))[a / 2] = v;
        cg_generation[a / 32] = serial;
    }
    sat_debug.pattern_writes++;
    for (p = 0; p < 2; p++) {
        unsigned offset = (a - (unsigned)plane_base((int)p)) & 65535;
        if (offset < size && !layout_dirty) tile((int)p, offset / 2, v);
    }
    {
        unsigned offset = (a - ((reg[3] & 0x3c) << 10)) & 65535;
        if (offset < 4096 && !layout_dirty) window_tile(offset / 2,v);
    }
}

static __attribute__((noinline)) void resource_wait(unsigned kind,uint32_t value)
{
    uint16_t begin = cpu_frt_count_get();
    sat_debug.guard_pc[kind] = (uint32_t)__builtin_return_address(0);
    sat_debug.guard_count[kind]++;
    sat_debug.guard_value[kind] = value;
    sat_dma_resource_wait();
    sat_debug.guard_ticks[kind] += (uint16_t)(cpu_frt_count_get() - begin);
}

void sat_data(uint16_t v)
{
    if (sat_gpu_pending) resource_wait(1,v);
    if (fill_pending) {
        unsigned length = reg[19] | ((unsigned)reg[20] << 8), i;
        fill_pending = false;
        /* Byte fill, as used by the original startup. */
        vram_word(address, v);
        if (!length) length = 65536;
        for (i = 0; i < length; i++) {
            unsigned a = (address ^ 1) & 65535;
            uint16_t old = word(a), byte = v >> 8;
            vram_word(a, a & 1 ? (old & 0xff00) | byte : (old & 255) | (byte << 8));
            address = (uint16_t)(address + reg[15]);
        }
        return;
    }
    switch (code & 15) {
    case 1: vram_word(address, address & 1 ? (uint16_t)((v >> 8) | (v << 8)) : v); break;
    case 3: palette((address / 2) & 63, v); break;
    case 5:
        if ((address / 2) < 40 && sat_vscroll[address / 2] != (v & 2047)) {
            sat_vscroll[address / 2] = v & 2047; scroll_dirty = true;
        }
        break;
    default: break;
    }
    address = (uint16_t)(address + reg[15]);
}

void sat_data_long(uint32_t value)
{
    if (sat_gpu_pending) resource_wait(2,value);
    unsigned a = address;
    /* Sprite pixels remain CPU data until the native VDP1 texture upload.
     * Write whole source words without routing their two halves through
     * tilemap/palette dispatch. Background and table writes retain it. */
    if (!fill_pending && (code & 15) == 1 && reg[15] == 2 && !(a & 1)
        && a + 4 <= pattern_limit && !cg_live[a / 32] && !cg_live[(a + 2) / 32]) {
        SatWord32 *out = (SatWord32 *)((uint8_t *)vram + a);
        if (*out != value) {
            sat_debug.pattern_writes += ((*out >> 16) != (value >> 16)) + ((uint16_t)*out != (uint16_t)value);
            *out = value;
            generation[a / 32] = generation[(a + 2) / 32] = ++serial;
        }
        address = (uint16_t)(a + 4);
        return;
    }
    sat_data(value >> 16); sat_data((uint16_t)value);
}

uint16_t sat_data_read(void)
{
    uint16_t v = (code & 15) == 8 ? sat_cram[(address / 2) & 63]
        : (code & 15) == 4 ? sat_vscroll[(address / 2) % 40] : word(address);
    address = (uint16_t)(address + reg[15]);
    return v;
}

uint16_t sat_status_read(void) { pending = false; return 0x3688; }

void sat_control(uint16_t v)
{
    if (sat_gpu_pending) resource_wait(0,v);
    if (!pending) {
        if ((v & 0xc000) == 0x8000) {
            unsigned n = (v >> 8) & 31;
            if (n < 24) {
                if (reg[n] != (uint8_t)v && (n == 11 || n == 13 || n == 16 || n == 17 || n == 18)) scroll_dirty = true;
                if (reg[n] != (uint8_t)v && (n == 2 || n == 3 || n == 4 || n == 16)) layout_dirty = true;
                reg[n] = (uint8_t)v;
                if (n == 2 || n == 3 || n == 4 || n == 5 || n == 13) {
                    unsigned bases[] = { (unsigned)plane_base(0), (unsigned)plane_base(1),
                        (reg[3] & 0x3c) << 10, (reg[5] & 126) << 9, (reg[13] & 63) << 10 };
                    unsigned i;
                    pattern_limit = 65536;
                    for (i = 0; i < 5; i++) if (bases[i] < pattern_limit) pattern_limit = bases[i];
                }
                if (n == 7) palette(v & 63, sat_cram[v & 63]);
            }
            return;
        }
        first_control = v;
        pending = true;
        return;
    }
    pending = false;
    address = (uint16_t)((first_control & 0x3fff) | ((v & 3) << 14));
    code = (uint8_t)(((first_control >> 14) & 3) | ((v >> 2) & 0x3c));
    if ((code & 0x20) && (reg[1] & 0x10)) {
        unsigned length = reg[19] | ((unsigned)reg[20] << 8), i;
        uint32_t source = ((uint32_t)reg[21] | ((uint32_t)reg[22] << 8) | ((uint32_t)(reg[23] & 127) << 16)) * 2;
        if ((reg[23] >> 6) == 2) { fill_pending = true; return; }
        if (!length) length = 65536;
        code &= ~0x20;
        for (i = 0; i < length; i++, source += 2) sat_data(sb_read16(source));
        reg[19] = reg[20] = 0;
    }
}

static int scroll_x(int line, int p)
{
    unsigned offset;
    switch (reg[11] & 3) {
    case 0: offset = 0; break;
    case 1: offset = (unsigned)(line & 7) * 4; break;
    case 2: offset = (unsigned)(line & ~7) * 4; break;
    default: offset = (unsigned)line * 4; break;
    }
    return word(((reg[13] & 63) << 10) + offset + p * 2) & 1023;
}

static void hblank(void)
{
    unsigned line;
    /* HCNT/VCNT are latched counters. Reading VCNT without latching it
     * returns a stale value; that would leave the HUD split on line 1. */
    vdp2_tvmd_extern_latch();
    line = vdp2_tvmd_vcount_get() & 511;
    sat_debug.hblanks++;
    if (line < sat_debug.hblank_min) sat_debug.hblank_min = line;
    if (line > sat_debug.hblank_max) sat_debug.hblank_max = line;
    if (hblank_scroll) {
        if (line < SCREEN_H) {
            if (last_x[1] != high_scroll[1][line]) {
                last_x[1] = high_scroll[1][line];
                *(volatile uint16_t *)0x25f80090 = (uint16_t)last_x[1];
            }
            if (last_x[0] != high_scroll[0][line]) {
                last_x[0] = high_scroll[0][line];
                *(volatile uint16_t *)0x25f80094 = (uint16_t)last_x[0];
            }
            if (last_y[1] != high_y[1][line]) {
                last_y[1] = high_y[1][line];
                /* NBG2/3 reload the running vertical position here.
                 * NBG0/1's line-scroll path keeps a screen offset. */
                *(volatile uint16_t *)0x25f80092 = (last_y[1] + line) & 1023;
                *(volatile uint16_t *)0x25f80074 = (uint16_t)last_y[1];
            }
            if (last_y[0] != high_y[0][line]) {
                last_y[0] = high_y[0][line];
                *(volatile uint16_t *)0x25f80096 = (last_y[0] + line) & 1023;
                *(volatile uint16_t *)0x25f80084 = (uint16_t)last_y[0];
            }
        }
    }
    /* SCU timer 0 counts HBlanks. Ask for only the next actual scroll
     * transition, then re-arm line zero for the following field. */
    scu_timer_t0_value_set((line < SCREEN_H ? next_raster[line] : 0) + 1);
}

void sat_video_init(void)
{
    unsigned n;
    vdp1_env_t env;
    vdp2_vram_cycp_t cycles;
    memset(&cycles, 0xff, sizeof(cycles));
    for (n = 0; n < 4; n++) {
        vdp2_scrn_cell_format_t f = { .scroll_screen = screens[n], .ccc = VDP2_SCRN_CCC_PALETTE_16,
            .char_size = VDP2_SCRN_CHAR_SIZE_1X1, .pnd_size = 2, .aux_mode = VDP2_SCRN_AUX_MODE_0,
            .plane_size = VDP2_SCRN_PLANE_SIZE_1X1, .cpd_base = (uint32_t)VDP2_VRAM_ADDR(0,0),
            .palette_base = (uint32_t)VDP2_CRAM_MODE_0_OFFSET(0,0,0) };
        vdp2_vram_t a = (vdp2_vram_t)map(n);
        vdp2_scrn_normal_map_t m = { .plane_a = a, .plane_b = a, .plane_c = a, .plane_d = a };
        if (n == 1 || n == 3) m.plane_c = m.plane_d = (vdp2_vram_t)window_map(n == 3);
        vdp2_scrn_cell_format_set(&f,&m);
        vdp2_scrn_priority_set(screens[n], n < 2 ? n + 1 : n + 2);
    }
    cycles.pt[0].t0 = VDP2_VRAM_CYCP_CHPNDR_NBG2;
    cycles.pt[0].t1 = VDP2_VRAM_CYCP_CHPNDR_NBG3;
    cycles.pt[0].t2 = cycles.pt[0].t3 = VDP2_VRAM_CYCP_CPU_RW;
    cycles.pt[0].t4 = VDP2_VRAM_CYCP_CHPNDR_NBG0;
    cycles.pt[0].t5 = VDP2_VRAM_CYCP_CHPNDR_NBG1;
    cycles.pt[0].t6 = cycles.pt[0].t7 = VDP2_VRAM_CYCP_CPU_RW;
    cycles.pt[1].t0 = cycles.pt[1].t1 = VDP2_VRAM_CYCP_PNDR_NBG0;
    cycles.pt[1].t2 = cycles.pt[1].t3 = VDP2_VRAM_CYCP_PNDR_NBG1;
    cycles.pt[2].t0 = cycles.pt[2].t1 = VDP2_VRAM_CYCP_PNDR_NBG2;
    cycles.pt[2].t2 = cycles.pt[2].t3 = VDP2_VRAM_CYCP_PNDR_NBG3;
    for (n = 1; n <= 2; n++) cycles.pt[n].t4 = cycles.pt[n].t5 = cycles.pt[n].t6 = cycles.pt[n].t7 = VDP2_VRAM_CYCP_CPU_RW;
    vdp2_vram_cycp_set(&cycles);
    vdp1_env_default_init(&env); env.sprite_type = 1; env.color_mode = VDP1_ENV_COLOR_MODE_PALETTE;
    env.erase_color = RGB1555(0,0,0,0); vdp1_env_set(&env);
    vdp1_vram_partitions_set(MAX_COMMANDS, 0x70000, 0, 0);
    for (n = 0; n < 8; n++) vdp2_sprite_priority_set(n, n < 6 ? n + 1 : 7);
    memset((void *)VDP2_VRAM_ADDR(0,0),0,65536 + 32);
    memset(cached_tile,255,sizeof(cached_tile));
    reg[15] = 2;
    vdp2_scrn_display_set(0);
    sat_dma_init();
    scu_ic_mask_chg(SCU_IC_MASK_ALL,SCU_IC_MASK_HBLANK_IN);
    scu_timer_t0_set(hblank);
    scu_timer_t0_value_set(1);
    scu_timer_enable();
}

typedef struct Sprite { int16_t x,y; uint16_t tile,size; uint8_t w,h,index; } Sprite;
static Sprite sprites[80];

static unsigned build_sprites(void)
{
    unsigned count = 0, index = 0, limit = width() == 320 ? 80 : 64, s, used = 2;
    unsigned table = (reg[5] & (limit == 80 ? 126 : 127)) << 9;
    bool limited = false;
    uint32_t mask_bits[7] = {0};
    uint16_t *c;
    memset(line_count_delta,0,sizeof(line_count_delta));
    memset(line_width_delta,0,sizeof(line_width_delta));
    while (count < limit) {
        Sprite *p = &sprites[count];
        unsigned a = table + index * 8, link = word(a + 2), raw_x = word(a + 6) & 511;
        int top, bottom;
        p->x = (int16_t)(raw_x - 128); p->y = (int16_t)((word(a) & 511) - 128);
        p->tile = word(a + 4); p->size = link & 0x0f00; p->w = (link >> 10 & 3) + 1; p->h = (link >> 8 & 3) + 1;
        p->index = (uint8_t)index;
        top = p->y < 0 ? 0 : p->y; bottom = p->y + p->h * 8;
        if (bottom > SCREEN_H) bottom = SCREEN_H;
        if (top < bottom) {
            unsigned span = (unsigned)(bottom - top), shift = (unsigned)top & 31, group = (unsigned)top / 32;
            uint32_t bits = span == 32 ? UINT32_MAX : (1u << span) - 1;
            uint32_t low = bits << shift, high = shift && shift + span > 32 ? bits >> (32 - shift) : 0;
            line_count_delta[top]++; line_count_delta[bottom]--;
            line_width_delta[top] += p->w; line_width_delta[bottom] -= p->w;
            if (!raw_x) { mask_bits[group] |= low; if (high) mask_bits[group + 1] |= high; }
            else if (p->x < width() && p->x + p->w * 8 > 0
                && ((mask_bits[group] & low) || (high && (mask_bits[group + 1] & high)))) limited = true;
        }
        count++;
        index = link & 127;
        if (!index || index >= limit) break;
    }
    {
        unsigned line;
        int active = 0, columns = 0;
        for (line = 0; line < SCREEN_H; line++) {
            active += line_count_delta[line]; columns += line_width_delta[line];
            if (active > (limit == 80 ? 20 : 16) || columns > width() / 8) limited = true;
        }
    }
    /* Most frames need only normal VDP1 sprites. The sweep proves no
     * original fetch limit or mask can affect them; otherwise retain the
     * exact clipped-run path below. */
    if (limited) {
      memset(on_line,0,sizeof(on_line)); memset(dots,0,sizeof(dots));
      memset(masking,0,sizeof(masking)); memset(seen,0,sizeof(seen));
      memset(fetched,0,sizeof(fetched));
      for (s = 0; s < count; s++) {
        Sprite *p = &sprites[s];
        int line;
        unsigned raw_x = (unsigned)(p->x + 128);
        for (line = p->y < 0 ? 0 : p->y; line < p->y + p->h * 8 && line < SCREEN_H; line++) {
            unsigned cells_left;
            if (on_line[line] == (limit == 80 ? 20 : 16) || dots[line] >= (unsigned)width()) continue;
            on_line[line]++;
            if (!raw_x) { if (seen[line]) masking[line] = 1; } else seen[line] = 1;
            cells_left = ((unsigned)width() - dots[line]) / 8;
            if (cells_left > p->w) cells_left = p->w;
            dots[line] += (uint16_t)(cells_left * 8);
            if (!masking[line]) fetched[s][line - p->y] = (uint8_t)cells_left;
        }
      }
    }
    memset(commands,0,64);
    c = (uint16_t *)&commands[0]; c[0] = 9; c[10] = width() - 1; c[11] = SCREEN_H - 1;
    ((uint16_t *)&commands[1])[0] = 10; /* Native local coordinates (0,0). */
    for (s = count; s-- > 0;) {
        Sprite *p = &sprites[s];
        unsigned base = p->tile & 2047, stamp = 0, tile_count = p->w * p->h, t;
        int line = p->y < 0 ? 0 : p->y;
        unsigned slot = p->index;
        if (p->x >= width() || p->x + p->w * 8 <= 0 || p->y >= SCREEN_H || p->y + p->h * 8 <= 0) continue;
        for (t = 0; t < tile_count; t++) if (generation[(base + t) & 2047] > stamp) stamp = generation[(base + t) & 2047];
        if (cached_tile[slot] != base || cached_size[slot] != p->size || cached_generation[slot] != stamp) {
            unsigned cy,cx,row;
            for (cy = 0; cy < p->h; cy++) for (row = 0; row < 8; row++) for (cx = 0; cx < p->w; cx++)
                memcpy(textures[slot] + ((cy * 8 + row) * p->w + cx) * 4,
                    (uint8_t *)vram + (((base + cx * p->h + cy) & 2047) * 32 + row * 4),4);
            cached_tile[slot] = (uint16_t)base; cached_size[slot] = p->size; cached_generation[slot] = stamp;
            sat_dma_texture((void *)VDP1_VRAM(TEX_BASE + slot * 512),textures[slot],tile_count * 32);
        }
        if (!limited) {
            c = (uint16_t *)&commands[used++]; memset(c,0,32);
            c[0] = (p->tile >> 7) & 0x30; c[2] = 0x80;
            c[3] = (uint16_t)((p->tile & 0x8000 ? 5 : 2) << 13 | ((p->tile >> 9) & 0x30));
            c[4] = (TEX_BASE + slot * 512) / 8; c[5] = (uint16_t)(p->w << 8 | p->h * 8);
            c[6] = p->x; c[7] = p->y;
            continue;
        }
        while (line < p->y + p->h * 8 && line < SCREEN_H) {
            unsigned shown = fetched[s][line - p->y];
            int bottom = line + 1;
            if (!shown) { line++; continue; }
            while (bottom < p->y + p->h * 8 && bottom < SCREEN_H && fetched[s][bottom - p->y] == shown) bottom++;
            if (used + 3 >= MAX_COMMANDS) sat_fatal(40,"VDP1 command capacity");
            c = (uint16_t *)&commands[used++]; memset(c,0,32); c[0] = 8;
            c[6] = p->x < 0 ? 0 : p->x; c[7] = line;
            c[10] = p->x + shown * 8 - 1; c[11] = bottom - 1;
            c = (uint16_t *)&commands[used++]; memset(c,0,32);
            c[0] = (p->tile >> 7) & 0x30; c[2] = 0x480;
            c[3] = (uint16_t)((p->tile & 0x8000 ? 5 : 2) << 13 | ((p->tile >> 9) & 0x30));
            c[4] = (TEX_BASE + slot * 512) / 8; c[5] = (uint16_t)(p->w << 8 | p->h * 8);
            c[6] = p->x; c[7] = p->y;
            line = bottom;
        }
    }
    c = (uint16_t *)&commands[used++]; memset(c,0,32); c[0] = 0x8000;
    sat_debug.sprites = count;
    return used;
}

void sat_video_commit(void)
{
    unsigned p,line,used;
    uint16_t phase = cpu_frt_count_get(), next;
    vdp1_sync_wait();
    next = cpu_frt_count_get(); sat_debug.video_wait_ticks += (uint16_t)(next - phase); phase = next;
    if (layout_dirty) rebuild_maps();
    if (scroll_dirty) {
    hblank_scroll = false;
    for (p = 0; p < 2; p++) {
        unsigned screen = p == 0 ? 1 : 0;
        int first = scroll_x(0,p);
        unsigned normal_y = sat_vscroll[p] & ((unsigned)cells(reg[16] >> 4) * 8 - 1);
        unsigned wy = (reg[18] & 31) * 8, wx = (reg[17] & 31) * 16;
        bool full_window = (reg[17] & 0x80) ? wx == 0 : wx >= (unsigned)width();
        if (p == 0 && wx && wx < (unsigned)width()) sat_debug.unsupported |= 0x400;
        vdp2_scrn_ls_format_t ls = { .scroll_screen = screens[screen],
            .table_base = VDP2_VRAM_ADDR(3, p * 0x1000), .interval = 0,
            .type = VDP2_SCRN_LS_TYPE_HORZ };
        for (line = 0; line < SCREEN_H; line++) {
            int raw_x = (reg[11] & 3) ? scroll_x(line,p) : first;
            int x = (-raw_x) & 511;
            unsigned y = normal_y;
            if (p == 0) {
                bool in_window = reg[18] & 0x80 ? line >= wy : line < wy;
                if (full_window) in_window = true;
                if (in_window) { x = 0; y = 512; hblank_scroll = true; }
                else if (line + y >= 512) { y = (y - 512) & 1023; hblank_scroll = true; }
            }
            scroll_tables[p][line] = (uint32_t)x << 16;
            high_scroll[p][line] = (int16_t)x;
            high_y[p][line] = (int16_t)y;
            if (raw_x != first) hblank_scroll = true;
        }
        vdp2_scrn_ls_set(&ls);
        sat_dma_background((void *)ls.table_base,scroll_tables[p],sizeof(scroll_tables[p]));
        vdp2_scrn_scroll_x_set(screens[screen],0);
        vdp2_scrn_scroll_x_set(screens[screen + 2],(fix16_t)((uint32_t)((-first) & 511) << 16));
        vdp2_scrn_scroll_y_set(screens[screen],(fix16_t)((uint32_t)high_y[p][0] << 16));
        vdp2_scrn_scroll_y_set(screens[screen + 2],(fix16_t)((uint32_t)high_y[p][0] << 16));
    }
    {
        unsigned next = 0;
        for (line = SCREEN_H; line-- > 0;) {
            next_raster[line] = (uint16_t)next;
            if (line && (high_y[0][line] != high_y[0][line - 1]
                || high_y[1][line] != high_y[1][line - 1]
                || high_scroll[0][line] != high_scroll[0][line - 1]
                || high_scroll[1][line] != high_scroll[1][line - 1])) next = line;
        }
    }
    scroll_dirty = false;
    }
    if (reg[11] & 4) sat_debug.unsupported |= 0x200;
    if (reg[12] & 8) sat_debug.unsupported |= 0x800;
    if (reg[12] & 6) sat_debug.unsupported |= 0x1000;
    if (reg[1] & 8) sat_debug.unsupported |= 0x2000;
    upload_maps();
    next = cpu_frt_count_get(); sat_debug.scroll_ticks += (uint16_t)(next - phase); phase = next;
    used = build_sprites();
    sat_dma_textures_upload();
    next = cpu_frt_count_get(); sat_debug.sprites_ticks += (uint16_t)(next - phase); phase = next;
    vdp2_scrn_display_set(reg[1] & 0x40 ? 15 : 0);
    vdp1_sync_cmdt_put(commands,(uint16_t)used,0);
    vdp1_sync_render();
    sat_dma_publish();
    next = cpu_frt_count_get(); sat_debug.render_ticks += (uint16_t)(next - phase);
}
