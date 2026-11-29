#include "scrlfx.h"

void DeleteIntroProjectiles(void)
{
    long index;

    for (index = 0; index < 4; index++) {
        DeleteScreenSprite(screen_scroll_states[index].handle);
    }
}
