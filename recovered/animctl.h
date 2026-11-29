#ifndef ANIMCTL_H
#define ANIMCTL_H

#include "scranim.h"

extern const struct ScrollPlanes animation_vertical_initial;
extern struct ScrollPlanes intro_hscroll_table[240];
extern short animation_overlay_column;
extern short animation_overlay_row;
extern const void *animation_overlay_tilemap;
extern long RunPreShowdownScene(struct ScrollPlanes *horizontal, struct ScrollPlanes *vertical);
extern long RunEndingCollapseScene(struct ScrollPlanes *horizontal, struct ScrollPlanes *vertical);

#endif
