#include "objlife.h"

void DisableShowdownRightLauncher(void)
{
    struct LevelObject *object = &level_objects[199];

    SetLevelSpriteAnimation(object->sprite, 1, 2);
    object = &level_objects[200];
    object->active = 0;
    SetLevelSpriteAnimation(object->sprite, 1, 2);
    object = &level_objects[201];
    SetLevelSpriteAnimation(object->sprite, 1, 2);
    object = &level_objects[202];
    SetLevelSpriteAnimation(object->sprite, 1, 1);
}
