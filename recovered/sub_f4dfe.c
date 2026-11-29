#include "scrlfx.h"

void StartIntroProjectiles(short x, short y, long depth)
{
    long index;
    short vertical[2];
    struct ScrollPlanes *horizontal = intro_hscroll_table;

    ReadHScroll(horizontal);
    ReadVScroll(vertical);
    screen_scroll_x = (horizontal->plane_b + x) * 16;
    screen_scroll_y = y * 16;
    screen_scroll_depth = depth;
    screen_scroll_elapsed = 0;
    screen_scroll_states[0].phase = 0;
    screen_scroll_states[0].countdown = 3;
    screen_scroll_states[0].handle = CreateScreenSprite(
        screen_scroll_frames[0], screen_scroll_x,
        screen_scroll_y - (long)vertical[1] * 16,
        depth, screen_effect_attributes.raw);
    GEMSStartSong(103);
    for (index = 1; index < 4; index++) {
        screen_scroll_states[index].phase = 7;
        screen_scroll_states[index].countdown = index * 3;
        screen_scroll_states[index].handle = CreateScreenSprite(
            screen_empty_frame, screen_scroll_x,
            screen_scroll_y - (long)vertical[1] * 16,
            depth, screen_effect_attributes.raw);
    }
}
