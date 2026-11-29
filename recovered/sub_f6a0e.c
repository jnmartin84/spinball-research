#include "bonus_effects.h"

long FindBonusEffectSlot(void)
{
    short index;
    short minimum;
    short selected;
    short *timer;

    minimum = 500;
    index = 0;
    timer = (short *)((unsigned char *)&bonus_effect_timers +
        (short)(index * sizeof(short)));
    do {
        if (!*timer) {
            return index;
        }
        if (*timer < minimum) {
            minimum = *timer;
            selected = index;
        }
        timer++;
        index++;
    } while (index < 5);
    /* Original callers write lifetimes at most 21; no fallback is added. */
    return selected;
}
