#include "levelobj.h"

void MovePlayerToSprite(struct Sprite *sprite)
{
    SetPlayerPosition(sprite->x, sprite->y - 12);
}
