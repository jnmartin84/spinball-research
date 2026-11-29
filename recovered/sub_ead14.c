#include "objlife.h"

void SetShowdownHitPartsAnim45(void)
{
    struct LevelObject *object = &level_objects[207];

    SetLevelSpriteAnimation(object->sprite, 45, 1);
    object = &level_objects[208];
    SetLevelSpriteAnimation(object->sprite, 45, 1);
}
