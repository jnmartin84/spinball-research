#include "screenfx.h"

void StartOpeningDustTrail(long direction, short x, short y, short depth)
{
    union ScreenEffectAttributes attributes;
    long index;

    screen_effect_x = x * 16;
    screen_effect_y = y * 16;
    screen_effect_depth = depth * 16;
    attributes = screen_effect_attributes;
    if (direction == 1) {
        attributes.fields.flip = 1;
        attributes.fields.priority = 1;
    }
    for (index = 0; index < 12; index++) {
        screen_effect_states[index].phase = (short)RandomRange(0, 3);
        screen_effect_states[index].countdown = index * 15 / 12;
        screen_effect_states[index].handle = CreateScreenSprite(
            screen_effect_frames[screen_effect_states[index].phase],
            (long)((unsigned long)(long)screen_effect_x -
                   (unsigned long)(long)(short)RandomRange(0, 35) *
                   (unsigned long)direction * 16UL),
            (long)(short)RandomRange(0, 35) * 16 + screen_effect_y + 320,
            screen_effect_depth, attributes.raw);
    }
}
