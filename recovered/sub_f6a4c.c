#include "bonus_effects.h"

void TickBonusEffectTimers(void)
{
    long index = 0;
    short *timer = bonus_effect_timers;

    do {
        if (*timer) {
            --*timer;
        }
        timer++;
        index++;
    } while (index < 5);
}
