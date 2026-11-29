/* Screen sprites for the title, menus and cut-scenes (original 0xF4050-
 * 0xF434F). Each record is 18 bytes in sprite_record_storage:
 *
 *   +0  long  description (0 = free): byte 1 size, word 2 x offset,
 *             word 4 y offset, word 6 tile attributes
 *   +4  word  x, in 1/16 pixels
 *   +6  word  y, in 1/16 pixels
 *   +8  word  depth: the records are linked in increasing depth
 *   +10 8 bytes: the hardware sprite entry (y, size, link, tile, x) that
 *               sub_F4370 copies to VRAM every frame
 *
 * Record 0 is the list head; the hardware link byte chains the records.
 */
#include "sb_native.h"

#define SPRITE_RECORDS 0xfff2d2u
#define RECORD_SIZE 18u
#define SPRITE_SIZE_ORIGINS 0x0f41beu /* per size code: flipped origin, y and x */
#define SPRITE_SIZE_EXTENTS 0x0f4350u /* per size code: packed dimensions */

#define FIELD_DESCRIPTION 0
#define FIELD_X 4
#define FIELD_Y 6
#define FIELD_DEPTH 8
#define FIELD_SCREEN_Y 10
#define FIELD_SIZE 12
#define FIELD_LINK 13
#define FIELD_TILE 14
#define FIELD_SCREEN_X 16

static uint32_t record_address(uint16_t index)
{
    return SPRITE_RECORDS + (uint32_t)index * RECORD_SIZE;
}

/* 0xF4050: take a record out of the depth list. */
static void unlink_record(uint16_t handle)
{
    uint32_t record = record_address(handle);
    uint32_t previous = SPRITE_RECORDS;

    for (;;) {
        uint8_t next = sb_read8(previous + FIELD_LINK);

        if (next == 0) {
            return;
        }
        if (next == handle) {
            sb_write8(previous + FIELD_LINK, sb_read8(record + FIELD_LINK));
            return;
        }
        previous = record_address(next);
    }
}

/* 0xF407C: insert a record after every record of smaller or equal depth.
 * Returns whether any record was looked at (the original then clears the
 * register that sub_F40BE later returns its handle in). */
static bool insert_record(uint16_t handle)
{
    bool looked = false;
    uint32_t record = record_address(handle);
    uint32_t previous = SPRITE_RECORDS;
    uint8_t next;

    for (;;) {
        next = sb_read8(previous + FIELD_LINK);
        if (next == 0) {
            break;
        }
        looked = true;
        if ((int16_t)sb_read16(record_address(next) + FIELD_DEPTH) > (int16_t)sb_read16(record + FIELD_DEPTH)) {
            break;
        }
        previous = record_address(next);
    }
    sb_write8(record + FIELD_LINK, next);
    sb_write8(previous + FIELD_LINK, (uint8_t)handle);
    return looked;
}

/* Take size and tile from the description, merge the caller's flip and
 * palette bits into the tile word, and place the hardware sprite. */
static uint16_t apply_description(uint32_t record, uint32_t description, uint16_t attributes)
{
    uint32_t origins;
    uint16_t tile;
    uint16_t screen_x;
    uint16_t screen_y;
    uint8_t merge;

    sb_write32(record + FIELD_DESCRIPTION, description);
    sb_write8(record + FIELD_SIZE, sb_read8(description + 1));
    sb_write16(record + FIELD_TILE, sb_read16(description + 6));

    /* The original XORs both bytes of the attributes, masked to 0xF8, into
     * the tile word's upper byte (priority, palette, flips). */
    merge = (uint8_t)((attributes & 0xf8u) ^ ((attributes >> 8) & 0xf8u));
    tile = (uint16_t)(sb_read16(record + FIELD_TILE) ^ ((uint16_t)merge << 8));
    sb_write16(record + FIELD_TILE, tile);

    /* A flipped sprite is placed from the far edge of its size. */
    origins = sb_read32(SPRITE_SIZE_ORIGINS + (uint32_t)(sb_read8(record + FIELD_SIZE) & 0x0f) * 4);
    if (tile & 0x0800) {
        screen_x = (uint16_t)((uint16_t)origins - sb_read16(description + 2));
    } else {
        screen_x = (uint16_t)(sb_read16(description + 2) + 0x80);
    }
    if (tile & 0x1000) {
        screen_y = (uint16_t)((uint16_t)(origins >> 16) - sb_read16(description + 4));
    } else {
        screen_y = (uint16_t)(sb_read16(description + 4) + 0x80);
    }

    screen_y = (uint16_t)(screen_y + ((int16_t)sb_read16(record + FIELD_Y) >> 4));
    screen_x = (uint16_t)(screen_x + ((int16_t)sb_read16(record + FIELD_X) >> 4));
    sb_write16(record + FIELD_SCREEN_Y, screen_y);
    sb_write16(record + FIELD_SCREEN_X, screen_x);
    return screen_y;
}

/* 0xF40BE: create a screen sprite; returns its handle, or 0xFFFF when all
 * records are in use. The search looks at records 1 to 80 as the original
 * does (one past the table). */
int32_t sb_CreateScreenSprite(uint32_t description, int32_t x, int32_t y, int32_t depth, uint32_t attributes_slot)
{
    const uint16_t attributes = (uint16_t)attributes_slot;

    uint16_t handle;
    uint32_t record = 0;
    uint16_t screen_y;
    bool looked;

    for (handle = 1; handle <= 80; handle++) {
        record = record_address(handle);
        if (sb_read32(record) == 0) {
            break;
        }
    }
    if (handle > 80) {
        return 0xffff;
    }

    sb_set_sr(0x2700);
    sb_write32(record + FIELD_DESCRIPTION, description);
    sb_write16(record + FIELD_X, (uint16_t)x);
    sb_write16(record + FIELD_Y, (uint16_t)y);
    sb_write16(record + FIELD_DEPTH, (uint16_t)depth);
    screen_y = apply_description(record, description, attributes);
    looked = insert_record(handle);
    sb_set_sr(0x2500);

    /* The handle comes back in D0's low word; the upper word still holds the
     * screen y unless the depth list was walked. */
    return looked ? handle : (int32_t)(((uint32_t)screen_y << 16) | handle);
}

/* 0xF418A: remove a screen sprite. */
void sb_DeleteScreenSprite(int32_t handle)
{
    sb_set_sr(0x2700);
    unlink_record((uint16_t)handle);
    sb_write32(record_address((uint16_t)handle), 0);
    sb_set_sr(0x2500);
}

/* 0xF41FE: change a screen sprite's frame and move it by dx/dy (1/16 pixel)
 * and depth. The frame is reapplied when it changes, or when the low byte
 * of attributes asks for it. */
void sb_UpdateScreenSprite(int32_t handle, uint32_t description, int32_t x, int32_t y, int32_t depth, uint32_t attributes_slot)
{
    const uint16_t attributes = (uint16_t)attributes_slot;

    uint32_t record = record_address((uint16_t)handle);
    int16_t dx = (int16_t)x;
    int16_t dy = (int16_t)y;
    int16_t ddepth = (int16_t)depth;
    int16_t step;

    sb_set_sr(0x2700);
    if (description != 0 && (description != sb_read32(record) || (attributes & 0xff) != 0)) {
        apply_description(record, description, attributes);
    }

    step = (int16_t)(((sb_read16(record + FIELD_X) & 0x0f) + (uint16_t)dx)) >> 4;
    sb_write16(record + FIELD_SCREEN_X, (uint16_t)(sb_read16(record + FIELD_SCREEN_X) + step));
    step = (int16_t)(((sb_read16(record + FIELD_Y) & 0x0f) + (uint16_t)dy)) >> 4;
    sb_write16(record + FIELD_SCREEN_Y, (uint16_t)(sb_read16(record + FIELD_SCREEN_Y) + step));
    sb_write16(record + FIELD_X, (uint16_t)(sb_read16(record + FIELD_X) + dx));
    sb_write16(record + FIELD_Y, (uint16_t)(sb_read16(record + FIELD_Y) + dy));

    if (ddepth != 0) {
        sb_write16(record + FIELD_DEPTH, (uint16_t)(sb_read16(record + FIELD_DEPTH) + ddepth));
        unlink_record((uint16_t)handle);
        insert_record((uint16_t)handle);
    }
    sb_set_sr(0x2500);
}

/* 0xF42FE: report a screen sprite's position (structure result). */
void sb_GetScreenSpritePosition(uint32_t result, int32_t handle)
{
    uint32_t record = record_address((uint16_t)handle);
    uint16_t extent = sb_read16(SPRITE_SIZE_EXTENTS + (uint32_t)(sb_read8(record + FIELD_SIZE) & 0x0f) * 2);

    sb_write16(result + 6, extent);
    sb_write16(result + 0, sb_read16(record + FIELD_X));
    sb_write16(result + 2, sb_read16(record + FIELD_Y));
    sb_write16(result + 4, sb_read16(record + FIELD_DEPTH));
    sb_write16(result + 8, sb_read16(record + FIELD_TILE));
}
