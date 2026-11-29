#include "objlife.h"

void EnableShowdownRightLauncher(void)
{
    struct LevelObject *object = &level_objects[199];

    SetLevelSpriteAnimation(object->sprite, 33, 1);
    object = &level_objects[200];
    object->active = 1;
    SetLevelSpriteAnimation(object->sprite, 27, 1);
    object = &level_objects[201];
    SetLevelSpriteAnimation(object->sprite, 28, 1);
    object = &level_objects[202];
    SetLevelSpriteAnimation(object->sprite, 42, 1);
}
