#include "player.h"

void ClearSpriteFlip(struct Sprite *sprite)
{
    sprite->flags &= 0xbfff;
}
