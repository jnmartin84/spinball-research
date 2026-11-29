#include "player.h"

void SetSpriteLimitsFromVars(struct Sprite *sprite)
{
    sprite->limit_x = sprite->local_2;
    sprite->limit_y = sprite->local_3;
}
