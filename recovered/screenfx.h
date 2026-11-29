#ifndef SCREENFX_H
#define SCREENFX_H

#include "scranim.h"

/* Inferred from eight-byte records and original word accesses. */
struct ScreenEffectState {
    short handle;
    short phase;
    short countdown;
    short unused;
};

union ScreenEffectAttributes {
    struct ScreenAttributes raw;
    struct {
        unsigned short priority : 1;
        unsigned short palette : 2;
        unsigned short flip : 2;
        unsigned short tile : 11;
    } fields;
};

extern struct ScreenEffectState screen_effect_states[12];
extern short screen_effect_x;
extern short screen_effect_y;
extern short screen_effect_depth;
extern const union ScreenEffectAttributes screen_effect_attributes;
extern const void *screen_effect_frames[4];
extern const long screen_effect_steps[4];
/* The original also reads the preceding value when phase becomes -1. */
extern const long screen_effect_timing[5];

#endif
