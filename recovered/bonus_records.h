#ifndef BONUS_RECORDS_H
#define BONUS_RECORDS_H

#include "fixed.h"

/* The 32-byte bonus-stage object and its 28-byte motion record. */
struct BonusObject;
struct BonusMotion {
    short state;
    union FixedPosition x;
    union FixedPosition y;
    long velocity_x;
    long velocity_y;
    short phase;
    short hits;
    short timer;
    struct BonusObject *object;
};

struct BonusObject {
    struct BonusObject *next;
    struct BonusObject *previous;
    short x;
    short y;
    short step;
    unsigned short attributes;
    short frame;
    short delay;
    const void *description;
    const void *animation;
    struct BonusMotion *motion;
};

#endif
