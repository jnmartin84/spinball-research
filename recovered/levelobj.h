#ifndef LEVEL_OBJECT_H
#define LEVEL_OBJECT_H

#include "player.h"

struct LevelObject {
    struct Sprite *sprite;
    struct Sprite *secondary_sprite;
    unsigned char active;
    /* 0x09-0x0D: per-kind state; the same byte is a mode for one kind of
     * object and a countdown for another, so the names keep the offsets. */
    unsigned char state_09;
    unsigned char state_0a;
    unsigned char state_0b;
    short state_0c;
    /* 0x0E-0x21: a copy of the object's struct ObjectDefinition. */
    signed char kind;
    unsigned char index;
    short variant;
    short x;
    short y;
    unsigned char limit_x;
    unsigned char limit_y;
    void *primary_description;
    void *secondary_description;
    unsigned short flags;
};

extern unsigned char **level_animations[4];
extern struct LevelObject level_objects[];
void SetPlayerPosition(short x, short y);

#endif
