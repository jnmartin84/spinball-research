#include "objfx.h"

void EnableShowdownRightGrabber(void)
{
    struct LevelObject *object = &level_objects[213];

    SetLevelSpriteAnimation(object->sprite, 43, 1);
    object->active = 1;
    object->secondary_sprite = (struct Sprite *)((unsigned long)sprite_pool
        + (unsigned long)SpawnSprite(
            object_effect_description, object->sprite->x + 24,
            object->sprite->y + 14, 0, 0)
            * sizeof(struct Sprite));
    object->secondary_sprite->limit_x = 32;
    object->secondary_sprite->limit_y = 32;
    object = &level_objects[214];
    SetLevelSpriteAnimation(object->sprite, 37, 1);
}
