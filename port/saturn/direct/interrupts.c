/* Vertical and horizontal blank handlers (original VBlank 0xD3D4C,
 * VBlankAlternate 0xF62B8, HBlank 0xD3DF2) and the vertical-blank work they
 * call: the sprite table upload and the palette-cycling callbacks. */
#include "sb_native.h"
#include "direct.h"
#include <yaul.h>

/* RAM used by the handlers. */
#define FRAME_COUNTER 0xff0000u           /* word, counts main-mode vertical blanks */
#define PAD_STATE 0xff0005u               /* byte, buttons read by the main handler */
#define ALTERNATE_HANDLER 0xfff2c8u       /* byte, non-zero selects VBlankAlternate */
#define VBLANK_WAIT_FLAG 0xfff2c9u        /* byte, WaitForVBlank waits for zero */
#define ALTERNATE_FRAME_COUNTER 0xfff2c2u /* long, counts alternate-mode blanks */
#define PALETTE_CYCLE_PHASE 0xfff2c4u     /* word, read by the palette callbacks */
#define SPRITE_TABLE 0xfff2d2u            /* 80 records of 18 bytes */
#define VBLANK_CALLBACKS 0xfff872u        /* long, first callback descriptor */
#define GAMEPLAY_FROZEN 0xff7838u         /* byte, stops the gameplay timer */
#define GAMEPLAY_TIMER 0xfff1fau          /* word, counts down while not frozen */
#define SECOND_PAD_SELECTED 0xff5746u     /* byte, read pad 2 instead of pad 1 */
#define BUTTON_LAYOUT 0xfff8d7u           /* byte, option-screen button mapping */

/* Button remapping tables in the ROM after the handler. */
#define LAYOUT_ONE_TABLE 0xd3df4u
#define LAYOUT_TWO_TABLE 0xd3df8u

/* Main-mode routines the handler calls (translated C and native). */
extern void sb_ProcessPaletteRequest(void);
extern void sb_ScrollLevelPlanes(void);
extern void sb_UploadMessageRows(void);

static void vblank_alternate(void);

void sb_vertical_interrupt(void)
{
    uint32_t pad_port;
    uint8_t buttons;
    uint8_t layout;
    uint16_t phase, next;

    if (sb_read8(ALTERNATE_HANDLER) != 0) {
        vblank_alternate();
        return;
    }

    sb_write16(FRAME_COUNTER, (uint16_t)(sb_read16(FRAME_COUNTER) + 1));
    if (sb_read8(GAMEPLAY_FROZEN) == 0) {
        sb_write16(GAMEPLAY_TIMER, (uint16_t)(sb_read16(GAMEPLAY_TIMER) - 1));
    }

    phase = cpu_frt_count_get();
    sb_ProcessPaletteRequest();
    next = cpu_frt_count_get(); sat_debug.palette_ticks += (uint16_t)(next - phase); phase = next;
    sb_ScrollLevelPlanes();
    next = cpu_frt_count_get(); sat_debug.game_scroll_ticks += (uint16_t)(next - phase); phase = next;
    sb_SendQueuedVDPCommands();
    next = cpu_frt_count_get(); sat_debug.queue_ticks += (uint16_t)(next - phase); phase = next;
    sb_UploadMessageRows();
    next = cpu_frt_count_get(); sat_debug.message_ticks += (uint16_t)(next - phase);

    buttons = sat_buttons(sb_read8(SECOND_PAD_SELECTED) ? 1 : 0);

    /* The options screen can swap which buttons act as A, B and C. */
    layout = sb_read8(BUTTON_LAYOUT);
    if (layout == 1) {
        uint8_t swapped = sb_read8(LAYOUT_ONE_TABLE + ((buttons >> 4) & 3));

        buttons = (uint8_t)((buttons & 0xcf) | swapped);
    } else if (layout != 0) {
        uint8_t swapped = sb_read8(LAYOUT_TWO_TABLE + ((buttons >> 4) & 7));

        buttons = (uint8_t)((buttons & 0x8f) | swapped);
    }
    sb_write8(PAD_STATE, buttons);
}

void sb_horizontal_interrupt(void)
{
    /* The original handler is a single RTE. */
}

/* Used by the title, menus and cut-scenes: upload sprites, read the pads,
 * run the registered callbacks, then release WaitForVBlank. */
static void vblank_alternate(void)
{
    uint32_t descriptor;

    sb_UploadSpriteTable();
    sb_GetJoypadState();

    /* Each descriptor starts with the address of a link cell holding the
     * next descriptor; its code starts four bytes in. */
    descriptor = sb_read32(VBLANK_CALLBACKS);
    while (descriptor != 0) {
        uint32_t link;

        ((void (*)(void))sb_resolve(descriptor + 4))();
        link = sb_read32(descriptor);
        descriptor = sb_read32(link);
    }

    sb_write32(ALTERNATE_FRAME_COUNTER, sb_read32(ALTERNATE_FRAME_COUNTER) + 1);
    sb_write8(VBLANK_WAIT_FLAG, 0);
}

/* 0xF4370: copy the 80 eight-byte sprite attribute entries to VRAM 0xF800. */
void sb_UploadSpriteTable(void)
{
    uint32_t record = SPRITE_TABLE;
    int sprite;

    vdp_set_address(0xf800, VDP_VRAM_WRITE);
    for (sprite = 0; sprite < 80; sprite++) {
        record += 10; /* skip the record's own bookkeeping */
        sb_write32(VDP_DATA, sb_read32(record));
        sb_write32(VDP_DATA, sb_read32(record + 4));
        record += 8;
    }
}

/* 0xF4396: add a vertical-blank callback at the end of the list. */
void sb_AddVBlankCallback(uint32_t handler)
{
    uint32_t cell = VBLANK_CALLBACKS;

    for (;;) {
        uint32_t entry = sb_read32(cell);

        if (entry == 0) {
            sb_write32(cell, handler);
            sb_write32(sb_read32(handler), 0); /* the new entry ends the list */
            return;
        }
        if (entry == handler) {
            return; /* already registered */
        }
        cell = sb_read32(entry);
    }
}

/* 0xF43BA: remove a vertical-blank callback. */
void sb_RemoveVBlankCallback(uint32_t handler)
{
    uint32_t cell = VBLANK_CALLBACKS;

    for (;;) {
        uint32_t entry = sb_read32(cell);

        if (entry == 0) {
            return;
        }
        if (entry == handler) {
            sb_write32(cell, sb_read32(sb_read32(handler)));
            return;
        }
        cell = sb_read32(entry);
    }
}

/* Palette cycling callbacks: read colours back from CRAM through the data
 * port (auto-increment 2), rotate them, write them back. */

static void read_colours(uint16_t first_colour, uint16_t *colours, int count)
{
    int i;

    colours[0] = CRAMReadOne((uint16_t)(first_colour * 2));
    for (i = 1; i < count; i++) {
        colours[i] = sb_read16(VDP_DATA);
    }
}

static void write_colours(uint16_t first_colour, const uint16_t *colours, int count)
{
    int i;

    CRAMWriteOne((uint16_t)(first_colour * 2), colours[0]);
    for (i = 1; i < count; i++) {
        sb_write16(VDP_DATA, colours[i]);
    }
}

/* 0xF43E0: every fourth phase, rotate colours 3-7 and 8-10 by one place. */
void sb_CycleColours3To10(void)
{
    uint16_t old[8];
    uint16_t rotated[8];

    if (sb_read16(PALETTE_CYCLE_PHASE) & 3) {
        return;
    }
    read_colours(3, old, 8);
    rotated[0] = old[4];
    rotated[1] = old[0];
    rotated[2] = old[1];
    rotated[3] = old[2];
    rotated[4] = old[3];
    rotated[5] = old[7];
    rotated[6] = old[5];
    rotated[7] = old[6];
    write_colours(3, rotated, 8);
}

/* 0xF4430: every fourth phase, rotate colours 8-10, direction from phase bit 2. */
void sb_CycleColours8To10(void)
{
    uint16_t old[3];
    uint16_t rotated[3];

    if (sb_read16(PALETTE_CYCLE_PHASE) & 3) {
        return;
    }
    read_colours(8, old, 3);
    if (sb_read8(PALETTE_CYCLE_PHASE + 1) & 0x04) {
        rotated[0] = old[1];
        rotated[1] = old[2];
        rotated[2] = old[0];
    } else {
        rotated[0] = old[2];
        rotated[1] = old[0];
        rotated[2] = old[1];
    }
    write_colours(8, rotated, 3);
}

/* 0xF4492: colours 36-45 flicker and rotate on the alternate frame counter. */
void sb_CycleColours36To45(void)
{
    uint16_t colour[10];
    uint32_t frames;
    uint16_t swap;

    read_colours(36, colour, 10);
    frames = sb_read32(ALTERNATE_FRAME_COUNTER);

    /* DIVU.W leaves the remainder in the upper word (the counter's own upper
     * word if the quotient overflows). */
    if ((sb_divu_w(frames, 5) >> 16) == 0) {
        swap = colour[0];
        colour[0] = colour[1];
        colour[1] = swap;
    }
    if ((sb_read16(PALETTE_CYCLE_PHASE) & 1) == 0) {
        swap = colour[2];
        colour[2] = colour[3];
        colour[3] = swap;
    }
    if ((sb_divu_w(frames, 3) >> 16) == 0) {
        swap = colour[6];
        colour[6] = colour[5];
        colour[5] = colour[4];
        colour[4] = swap;
        swap = colour[9];
        colour[9] = colour[8];
        colour[8] = colour[7];
        colour[7] = swap;
    }
    write_colours(36, colour, 10);
}
