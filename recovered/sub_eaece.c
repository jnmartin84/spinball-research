#include "objfx.h"

void DisableShowdownRightGrabber(void)
{
    struct LevelObject *object = &level_objects[213];

    SetLevelSpriteAnimation(object->sprite, 1, 2);
    object->active = 0;
    object->secondary_sprite = (struct Sprite *)((unsigned long)sprite_pool
        + (unsigned long)SpawnSprite(
            object_effect_description, object->sprite->x + 24,
            object->sprite->y + 14, 0, 0)
            * sizeof(struct Sprite));
    object->secondary_sprite->limit_x = 32;
    object->secondary_sprite->limit_y = 32;
    object = &level_objects[214];
    SetLevelSpriteAnimation(object->sprite, 1, 2);
}
