#include "screenin.h"

void StartIntroTrail(long x, long y, long depth)
{
    long index;

    screen_effect_x = (long)((unsigned long)x * 16UL);
    screen_effect_y = (long)((unsigned long)y * 16UL);
    screen_effect_depth = (long)((unsigned long)depth * 16UL);
    screen_effect_states[0].phase = 0;
    screen_effect_states[0].countdown = 6;
    screen_effect_states[0].handle = CreateScreenSprite(
        screen_intro_frames[0], screen_effect_x, screen_effect_y,
        screen_effect_depth, screen_effect_attributes.raw);
    for (index = 1; index < 5; index++) {
        screen_effect_states[index].phase = 5;
        screen_effect_states[index].countdown = index * 6;
        screen_effect_states[index].handle = CreateScreenSprite(
            screen_empty_frame, screen_effect_x, screen_effect_y,
            screen_effect_depth, screen_effect_attributes.raw);
    }
}
