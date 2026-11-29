#include "objlife.h"

void EnableShowdownLeftLauncher(void)
{
    struct LevelObject *object = &level_objects[203];

    SetLevelSpriteAnimation(object->sprite, 34, 1);
    object = &level_objects[204];
    object->active = 1;
    SetLevelSpriteAnimation(object->sprite, 27, 1);
    object = &level_objects[205];
    SetLevelSpriteAnimation(object->sprite, 28, 1);
    object = &level_objects[206];
    SetLevelSpriteAnimation(object->sprite, 42, 1);
}
