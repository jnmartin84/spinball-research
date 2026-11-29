#include "player.h"

void SetSpriteLayerFromVar(struct Sprite *sprite)
{
    sprite->priority = sprite->render->layer = sprite->local_2;
}
