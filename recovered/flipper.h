#ifndef FLIPPER_H
#define FLIPPER_H

#include "sprite.h"

/* A flipper: its sprite, position and spawn flags (ten bytes). */
struct Flipper {
    struct Sprite *sprite;
    short x;
    short y;
    unsigned short flags;
};

#endif
