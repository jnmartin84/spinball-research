#include "objlife.h"

void ResetShowdownHitParts(void)
{
    struct LevelObject *object = &level_objects[207];

    SetLevelSpriteAnimation(object->sprite, 1, 1);
    object = &level_objects[208];
    SetLevelSpriteAnimation(object->sprite, 1, 1);
}
