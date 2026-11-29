#ifndef SCRSPR_H
#define SCRSPR_H

#include "selectsc.h"

extern const void *screen_sprite_descriptions[6];
extern struct ScreenAttributes screen_alternate_attributes;
extern void UpdateScreenSprite(long handle, const void *description, long x, long y,
                     long depth, struct ScreenAttributes attributes);

#endif
