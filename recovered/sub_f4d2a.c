#include "screenin.h"

void UpdateIntroTrail(long x_step, long y_step)
{
    long index;

    *(unsigned short *)&screen_effect_x += (unsigned long)x_step * 16UL;
    *(unsigned short *)&screen_effect_y += (unsigned long)y_step * 16UL;
    for (index = 0; index < 5; index++) {
        if (screen_effect_states[index].phase > 5) {
            DeleteScreenSprite(screen_effect_states[index].handle);
            screen_effect_states[index].phase = 0;
            screen_effect_states[index].countdown = 6;
            screen_effect_states[index].handle = CreateScreenSprite(
                screen_intro_frames[0], screen_effect_x, screen_effect_y,
                screen_effect_depth, screen_effect_attributes.raw);
        } else {
            UpdateScreenSprite(screen_effect_states[index].handle,
                      screen_intro_frames[screen_effect_states[index].phase],
                      16, 16, 0, screen_effect_attributes.raw);
            if (--screen_effect_states[index].countdown < 0) {
                screen_effect_states[index].phase++;
                screen_effect_states[index].countdown = 6;
            }
        }
    }
}
