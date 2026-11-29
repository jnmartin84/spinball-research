#ifndef ANIMATION_H
#define ANIMATION_H

#include "flipper.h"

extern struct Flipper flipper_controls[];
extern short flipper_count;

extern unsigned char **animation_tables[4];
extern short current_level;

void SetFlipperAnimation(struct Flipper *flipper, long animation_index);

#endif
