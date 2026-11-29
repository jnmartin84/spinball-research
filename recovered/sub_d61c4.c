#include "player.h"

void ToggleSpriteFlip(struct Sprite *sprite)
{
    sprite->flags ^= 0x4000;
}
