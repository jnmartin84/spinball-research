#include "screenfx.h"

void UpdateOpeningDustTrail(long direction, long step)
{
    union ScreenEffectAttributes attributes = screen_effect_attributes;
    long index;

    if (direction == 1) {
        attributes.fields.flip = 1;
        attributes.fields.priority = 1;
    }
    *(unsigned short *)&screen_effect_x += (unsigned long)step * 16UL;
    for (index = 0; index < 12; index++) {
        if (screen_effect_states[index].phase < 0) {
            DeleteScreenSprite(screen_effect_states[index].handle);
            screen_effect_states[index].phase = 3;
            screen_effect_states[index].countdown = screen_effect_timing[4];
            screen_effect_states[index].handle = CreateScreenSprite(
                screen_effect_frames[3],
                (long)((unsigned long)screen_effect_x -
                    (unsigned long)(short)RandomRange(0, 35) * (unsigned long)direction * 16UL),
                (long)((unsigned long)(short)RandomRange(0, 35) * 16UL +
                    (unsigned long)screen_effect_y + 320UL),
                screen_effect_depth, attributes.raw);
        } else {
            step = screen_effect_steps[screen_effect_states[index].phase];
            if (direction == -1) {
                step = -step;
            }
            UpdateScreenSprite(screen_effect_states[index].handle,
                      screen_effect_frames[screen_effect_states[index].phase],
                      (long)((unsigned long)step * 16UL), 0, 0, attributes.raw);
            if (--screen_effect_states[index].countdown < 0) {
                screen_effect_states[index].phase--;
                screen_effect_states[index].countdown =
                    screen_effect_timing[screen_effect_states[index].phase + 1];
            }
        }
    }
}
