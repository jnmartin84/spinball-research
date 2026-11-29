#include "player.h"

void SetSpriteFlip(struct Sprite *sprite)
{
    sprite->flags |= 0x4000;
}
