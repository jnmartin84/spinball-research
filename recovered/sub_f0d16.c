#include "lvlobj3.h"

void RespawnPatrollingEnemy(struct LevelObject *object)
{
    if (!object->active) {
        object->active = 1;
        object->state_09 = 0;
        object->sprite->x = object->x;
        object->sprite->y = object->y;
        object->sprite->flags = object->flags;
        object->sprite->render->description = &level_three_reset_render;
        object->sprite->render->layer = 3;
        SetLevelSpriteAnimation(object->sprite, 38, 2);
        if (object->flags & 0x4000) {
            CreateSecondaryObjectSprite(object, level_three_reset_description,
                      object->sprite->x + 10, object->sprite->y - 28,
                      32, 16, 0x4000);
        } else {
            CreateSecondaryObjectSprite(object, level_three_reset_description,
                      object->sprite->x - 10, object->sprite->y - 28,
                      32, 16, 0);
        }
    }
}
