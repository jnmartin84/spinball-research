#include "screenst.h"

void DeleteIntroTrail(void)
{
    long index;

    for (index = 0; index < 5; index++) {
        DeleteScreenSprite(screen_effect_states[index].handle);
    }
}
