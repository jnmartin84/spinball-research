#ifndef SCROLL_H
#define SCROLL_H

#include "page.h"

/* Displayed scroll positions and inferred per-level plane resources. */
extern short displayed_scroll_x;
extern short displayed_scroll_y;
extern short saved_camera_x[2];
extern short saved_camera_y[2];
extern short current_level;
extern short command_buffer_select;
extern unsigned char skip_sprite_effects;
extern const unsigned short *plane_a_maps[4];
extern const unsigned short *plane_b_maps[4];
extern const unsigned short *plane_a_definitions[4];
extern const unsigned short *plane_b_definitions[4];
extern unsigned short *level_tile_art_a[4];
extern const unsigned short level3_background_map[];
extern const unsigned short level3_background_definitions[];
extern unsigned short level3_tile_count;

short MultiplyDivide(short x, short multiplier, short divisor);
short GetShowdownBackgroundY(void);
void DrawMapRow(short column, short row, unsigned short address);

#endif
