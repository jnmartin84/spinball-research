#ifndef SPRITE_H
#define SPRITE_H

#include "render.h"

/* One sprite_pool record: every animated object, not only the player. */
struct Sprite {
    unsigned char *animation;
    unsigned short unknown_04;
    unsigned char parent_sprite;
    unsigned char linked_sprite;
    short x;
    short y;
    short depth;
    unsigned char unknown_0e[4];
    short relative_x;
    short relative_y;
    unsigned char unknown_16[8];
    short render_offset_x;
    short render_offset_y;
    unsigned short flags;
    unsigned short state_flags;
    unsigned char priority_delta;
    unsigned char unknown_27;
    unsigned char priority;
    unsigned char child_count;
    unsigned char frame;
    unsigned char delay;
    unsigned char loop_count;
    unsigned char variable_base;    /* first of its script_variables slots */
    /* Six animation-script locals at 0x2E-0x33 (GetSpriteVariable selectors
     * 0x40-0x45); local 0 is the animation index. */
    unsigned char animation_index;
    unsigned char local_1;
    unsigned char local_2;
    unsigned char local_3;
    short unknown_32;               /* locals 4-5; zeroed each animation step */
    short unknown_34;               /* zeroed each animation step */
    short limit_x;
    short limit_y;
    struct SpriteRenderObject *render;
    unsigned char spawn_metadata;
    unsigned char slot_index;
};

#endif
