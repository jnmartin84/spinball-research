#include "objlife.h"

void OpenSafetyLids(struct LevelObject *object)
{
    SetLevelSpriteAnimation(object->sprite, 32, 2);
    object->active = 1;
    SetLevelSpriteAnimation((object + 1)->sprite, 32, 2);
    (object + 1)->active = 1;
}
