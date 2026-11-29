#ifndef SCRSTORM_H
#define SCRSTORM_H

#include "screenin.h"

/* Eight-byte sprite records; fourth word is initialized to a bit pattern. */
struct ScreenStormSprite {
    short handle;
    short phase;
    short countdown;
    unsigned short flags;
};

union ScreenStormColor {
    unsigned short raw;
    struct FadeColor channels;
};

struct ScreenStormPalette {
    union ScreenStormColor colors[16];
};

extern struct ScreenStormSprite screen_storm_sprites[12];
extern struct ScreenStormSprite screen_storm_secondary[10];
extern struct ScreenStormPalette screen_storm_palette;
extern const struct ScreenStormPalette screen_storm_initial_palette;
extern short screen_storm_countdown;
extern short screen_storm_interval;
extern const void *screen_storm_frames[6];

#endif
