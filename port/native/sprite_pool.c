/* Gameplay sprite helpers (original 0xD6560-0xD67D9) on the 64-byte records
 * of sprite_pool (struct Sprite in recovered/sprite.h): following a
 * parent sprite, placing the render entry relative to the camera with the
 * visibility bits, and the script variable accessors. */
#include "sb_native.h"

#define SPRITE_POOL 0xffad24u
#define SCRIPT_VARIABLES 0xffab78u /* 64 words, indexed from each sprite's base */
#define CAMERA_X 0xff5754u
#define CAMERA_Y 0xff55aau
#define SPRITE_CLIP_TOP 0xff998au
#define SPRITE_CLIP_BOTTOM 0xff74e4u
#define SPRITE_CLIP_LEFT 0xffedb4u
#define SPRITE_CLIP_RIGHT 0xffeda8u

/* struct Sprite field offsets */
#define PARENT_SPRITE 0x06
#define LINKED_SPRITE 0x07
#define X 0x08
#define Y 0x0a
#define RELATIVE_X 0x12
#define RELATIVE_Y 0x14
#define RENDER_OFFSET_X 0x1e
#define RENDER_OFFSET_Y 0x20
#define FLAGS 0x22
#define VARIABLE_BASE 0x2d
#define LOCAL_VARIABLES 0x2e /* six bytes */
#define LIMIT_X 0x36
#define LIMIT_Y 0x38
#define RENDER 0x3a

/* Sprite flags */
#define FLAG_VISIBLE_BEFORE 0x0001
#define FLAG_VISIBLE 0x0002
#define FLAG_FOLLOWS_PARENT 0x0400
#define FLAG_MIRRORED 0x4000
#define FLAG_PARENT_GONE 0x8000

#define SCREEN_WIDTH 0x140
#define SCREEN_HEIGHT 0xdf

static uint32_t pool_sprite(uint8_t index)
{
    return SPRITE_POOL + (uint32_t)(uint16_t)((uint16_t)index << 6);
}

static uint16_t flags_of(uint32_t sprite)
{
    return sb_read16(sprite + FLAGS);
}

static void set_flags(uint32_t sprite, uint16_t flags)
{
    sb_write16(sprite + FLAGS, flags);
}

/* 0xD656E: take the parent's position plus our offset; if the parent is
 * marked gone, mark this sprite gone too. */
static void follow_parent(uint32_t sprite)
{
    uint32_t parent = pool_sprite(sb_read8(sprite + PARENT_SPRITE));

    if (flags_of(parent) & FLAG_PARENT_GONE) {
        set_flags(sprite, flags_of(sprite) | FLAG_PARENT_GONE);
        return;
    }
    sb_write16(sprite + X, (uint16_t)(sb_read16(parent + X) + sb_read16(sprite + RELATIVE_X)));
    sb_write16(sprite + Y, (uint16_t)(sb_read16(parent + Y) + sb_read16(sprite + RELATIVE_Y)));
}

/* Remember last frame's visibility in bit 0. */
static void age_visibility(uint32_t sprite)
{
    uint16_t flags = flags_of(sprite);

    set_flags(sprite, (uint16_t)((flags & ~FLAG_VISIBLE_BEFORE) | ((flags & FLAG_VISIBLE) >> 1)));
}

static void set_visible(uint32_t sprite, bool visible)
{
    uint16_t flags = flags_of(sprite);

    set_flags(sprite, visible ? (uint16_t)(flags | FLAG_VISIBLE) : (uint16_t)(flags & ~FLAG_VISIBLE));
}

/* Horizontal test on the render position against the 320-pixel screen,
 * using half the sprite's width. */
static bool inside_horizontally(int16_t screen_x, uint32_t sprite)
{
    int16_t half_width = (int16_t)(sb_read16(sprite + LIMIT_X) >> 1);
    int16_t left = (int16_t)(screen_x - half_width);

    if (left >= SCREEN_WIDTH) {
        return false;
    }
    return (int16_t)(left + half_width + half_width) >= 0;
}

void sb_FollowParentSprite(uint32_t sprite)
{
    if (flags_of(sprite) & FLAG_FOLLOWS_PARENT) {
        follow_parent(sprite);
    }
}

/* 0xD65BE: render position = position - camera (+ render offsets, the x
 * offset mirrored when the sprite is), then visibility. */
static void place_on_screen(uint32_t sprite)
{
    uint32_t render = sb_read32(sprite + RENDER);
    int16_t offset_x = (int16_t)sb_read16(sprite + RENDER_OFFSET_X);
    int16_t screen_x;
    int16_t screen_y;

    screen_y = (int16_t)(sb_read16(sprite + Y) + sb_read16(sprite + RENDER_OFFSET_Y) - sb_read16(CAMERA_Y));
    sb_write16(render + 2, (uint16_t)screen_y);
    if (flags_of(sprite) & FLAG_MIRRORED) {
        offset_x = (int16_t)-offset_x;
    }
    screen_x = (int16_t)(sb_read16(sprite + X) - sb_read16(CAMERA_X) + offset_x);
    sb_write16(render, (uint16_t)screen_x);

    age_visibility(sprite);
    set_visible(sprite, inside_horizontally(screen_x, sprite)
                        && screen_y >= 0
                        && (int16_t)(screen_y - sb_read16(sprite + LIMIT_Y)) < SCREEN_HEIGHT);
}

void sb_PlaceSprite(uint32_t sprite)
{
    place_on_screen(sprite);
}

void sb_FollowAndPlaceSprite(uint32_t sprite)
{
    if (flags_of(sprite) & FLAG_FOLLOWS_PARENT) {
        follow_parent(sprite);
    }
    place_on_screen(sprite);
}

/* 0xD663C: like sub_D65B0 without render offsets; the vertical test comes
 * first and the x position is only written when it passes. */
void sb_PlaceSpriteNoOffset(uint32_t sprite)
{
    uint32_t render;
    int16_t screen_x;
    int16_t screen_y;

    age_visibility(sprite);
    if (flags_of(sprite) & FLAG_FOLLOWS_PARENT) {
        follow_parent(sprite);
    }

    render = sb_read32(sprite + RENDER);
    screen_y = (int16_t)(sb_read16(sprite + Y) - sb_read16(CAMERA_Y));
    sb_write16(render + 2, (uint16_t)screen_y);
    if (screen_y < 0 || (int16_t)(screen_y - sb_read16(sprite + LIMIT_Y)) >= SCREEN_HEIGHT) {
        set_visible(sprite, false);
        return;
    }
    screen_x = (int16_t)(sb_read16(sprite + X) - sb_read16(CAMERA_X));
    sb_write16(render, (uint16_t)screen_x);
    set_visible(sprite, inside_horizontally(screen_x, sprite));
}

/* 0xD66AE: read a script variable. Selectors 0-63: the shared word table
 * from this sprite's base; 64-69: this sprite's six bytes; 70-75: the
 * parent's; 76 and up: the linked sprite's (bytes sign-extended). */
int32_t sb_GetSpriteVariable(uint32_t sprite, uint32_t selector_slot)
{
    const uint16_t selector = (uint16_t)selector_slot;

    uint16_t index = selector & 0x7f;

    if (index < 0x40) {
        uint16_t slot = (uint16_t)((sb_read8(sprite + VARIABLE_BASE) + index) & 0x3f);

        return (int16_t)sb_read16(SCRIPT_VARIABLES + slot * 2u);
    }
    index -= 0x40;
    if (index < 6) {
        return (int8_t)sb_read8(sprite + LOCAL_VARIABLES + index);
    }
    index -= 6;
    if (index < 6) {
        return (int8_t)sb_read8(pool_sprite(sb_read8(sprite + PARENT_SPRITE)) + LOCAL_VARIABLES + index);
    }
    index -= 6;
    return (int8_t)sb_read8(pool_sprite(sb_read8(sprite + LINKED_SPRITE)) + LOCAL_VARIABLES + (uint32_t)(int16_t)index);
}

/* 0xD6724: write a script variable (same selectors). For the parent and
 * linked sprites the original stores the low byte of that sprite's pool
 * offset instead of the value, because it reuses the value's register;
 * that is kept. */
void sb_SetSpriteVariable(uint32_t sprite, uint32_t selector_slot, uint32_t value_slot)
{
    const uint16_t selector = (uint16_t)selector_slot;
    const int16_t value = (int16_t)value_slot;

    uint16_t index = selector & 0x7f;

    if (index < 0x40) {
        uint16_t slot = (uint16_t)((uint8_t)(index + sb_read8(sprite + VARIABLE_BASE)) & 0x3f);

        sb_write16(SCRIPT_VARIABLES + slot * 2u, (uint16_t)value);
        return;
    }
    index -= 0x40;
    if (index < 6) {
        sb_write8(sprite + LOCAL_VARIABLES + index, (uint8_t)value);
        return;
    }
    index -= 6;
    if (index < 6) {
        uint8_t parent = sb_read8(sprite + PARENT_SPRITE);

        sb_write8(pool_sprite(parent) + LOCAL_VARIABLES + index, (uint8_t)(parent << 6));
        return;
    }
    index -= 6;
    {
        uint8_t linked = sb_read8(sprite + LINKED_SPRITE);

        sb_write8(pool_sprite(linked) + LOCAL_VARIABLES + (uint32_t)(int16_t)index, (uint8_t)(linked << 6));
    }
}

/* 0xD6796: 1 when the sprite's box overlaps the sprite clipping window. */
uint32_t sb_SpriteInClipWindow(uint32_t sprite)
{
    int16_t y = (int16_t)sb_read16(sprite + Y);
    uint16_t half_width = (uint16_t)(sb_read16(sprite + LIMIT_X) >> 1);
    int16_t x;

    if (y < (int16_t)sb_read16(SPRITE_CLIP_TOP)) {
        return 0;
    }
    if ((int16_t)(y - sb_read16(sprite + LIMIT_Y)) >= (int16_t)sb_read16(SPRITE_CLIP_BOTTOM)) {
        return 0;
    }
    x = (int16_t)(sb_read16(sprite + X) + half_width);
    if (x < (int16_t)sb_read16(SPRITE_CLIP_LEFT)) {
        return 0;
    }
    x = (int16_t)(x - half_width - half_width);
    if (x > (int16_t)sb_read16(SPRITE_CLIP_RIGHT)) {
        return 0;
    }
    return 1;
}
