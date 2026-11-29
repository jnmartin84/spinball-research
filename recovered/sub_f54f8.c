#include "scrpart.h"

void DeleteIntroSpinBall(void)
{
    long index;

    for (index = 0; index <= 7; index++) {
        DeleteScreenSprite(screen_particles[index].handle);
    }
}
