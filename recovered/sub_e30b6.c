#include "objlife.h"

void OpenDrainPlug(struct LevelObject *object)
{
    SetLevelSpriteAnimation(object->sprite, 22, 2);
    object->flags = 0x4000;
    SetLevelSpriteAnimation((object + 1)->sprite, 21, 2);
    (object + 1)->flags = 0;
}
