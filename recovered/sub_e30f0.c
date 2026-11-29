#include "objlife.h"

void CloseDrainPlug(struct LevelObject *object)
{
    SetLevelSpriteAnimation(object->sprite, 21, 2);
    object->flags = 0;
    SetLevelSpriteAnimation((object + 1)->sprite, 22, 2);
    (object + 1)->flags = 0x4000;
}
