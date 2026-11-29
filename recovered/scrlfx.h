#ifndef SCRLFX_H
#define SCRLFX_H

#include "screenin.h"

extern struct ScreenEffectState screen_scroll_states[4];
extern short screen_scroll_elapsed;
extern short screen_scroll_x;
extern short screen_scroll_y;
extern short screen_scroll_depth;
extern const void *screen_scroll_frames[8];
extern struct ScrollPlanes intro_hscroll_table[240];
extern long ReadHScroll(struct ScrollPlanes *scroll);
extern long ReadVScroll(short *scroll);

#endif
