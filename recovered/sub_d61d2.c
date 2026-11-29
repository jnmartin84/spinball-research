#include "player.h"

void StopAnimIfVarsEqual(struct Sprite *sprite)
{
    if (sprite->local_1 == sprite->local_2) {
        sprite->delay = 0;
        sprite->frame = 0;
    }
}
