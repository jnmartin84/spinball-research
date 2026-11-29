#ifndef OPENSC_H
#define OPENSC_H

#include "introsc.h"

extern const struct ScrollPlanes opening_scroll_initial;
extern short opening_column;
extern short opening_row;
extern const void *opening_tilemap;
extern const struct FadeColor opening_black[16];
extern const struct FadeColor opening_palette[16];
extern const unsigned char opening_script[];
extern void FadePaletteLine(long bank, const struct FadeColor *target, long frames);
extern void DeleteOpeningDustTrail(void);

#endif
