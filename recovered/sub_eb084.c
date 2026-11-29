#include "objlife.h"

void DisableShowdownLeftLauncher(void)
{
    struct LevelObject *object = &level_objects[203];

    SetLevelSpriteAnimation(object->sprite, 1, 2);
    object = &level_objects[204];
    object->active = 0;
    SetLevelSpriteAnimation(object->sprite, 1, 2);
    object = &level_objects[205];
    SetLevelSpriteAnimation(object->sprite, 1, 2);
    object = &level_objects[206];
    SetLevelSpriteAnimation(object->sprite, 1, 1);
}
