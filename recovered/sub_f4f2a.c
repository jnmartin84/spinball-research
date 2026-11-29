#include "scrlfx.h"

void UpdateIntroProjectiles(long x_step)
{
    long index;
    long drift;
    short vertical[2];

    ReadVScroll(vertical);
    *(unsigned short *)&screen_scroll_x += (unsigned long)x_step * 16UL;
    screen_scroll_elapsed++;
    if (x_step == 0) {
        screen_scroll_depth /= 2;
    }
    for (index = 0; index < 4; index++) {
        if (screen_scroll_states[index].phase > 7) {
            DeleteScreenSprite(screen_scroll_states[index].handle);
            screen_scroll_states[index].phase = 0;
            screen_scroll_states[index].countdown = 3;
            screen_scroll_states[index].handle = CreateScreenSprite(
                screen_scroll_frames[0], screen_scroll_x,
                screen_scroll_y - (long)vertical[1] * 16,
                screen_scroll_depth, screen_effect_attributes.raw);
            GEMSStartSong(103);
        } else {
            drift = screen_scroll_elapsed / 20;
            UpdateScreenSprite(screen_scroll_states[index].handle,
                      screen_scroll_frames[screen_scroll_states[index].phase],
                      (7 - drift) * 16, drift * 16, 0,
                      screen_effect_attributes.raw);
            if (--screen_scroll_states[index].countdown < 0) {
                screen_scroll_states[index].phase++;
                screen_scroll_states[index].countdown = 3;
            }
        }
    }
}
