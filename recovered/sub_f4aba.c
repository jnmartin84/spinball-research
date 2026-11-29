#include "screenst.h"

void DeleteOpeningDustTrail(void)
{
    long index;

    for (index = 0; index < 12; index++) {
        DeleteScreenSprite(screen_effect_states[index].handle);
    }
}
