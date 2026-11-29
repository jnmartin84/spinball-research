#include "levelobj.h"

extern struct RenderDescription level_three_reset_render;
extern unsigned char level_three_secondary_description[];
void SetLevelSpriteAnimation(struct Sprite *sprite, unsigned char animation,
               unsigned char delay);
void CreateSecondaryObjectSprite(struct LevelObject *object, void *description, short x, short y,
              short limit_x, short limit_y, unsigned short flags);

void RespawnBobbingEnemy(struct LevelObject *object)
{
    if (!object->active) {
        object->active = 1;
        object->state_09 = 0;
        object->sprite->x = object->x;
        object->sprite->y = object->y;
        object->sprite->flags = object->flags;
        object->sprite->render->description = &level_three_reset_render;
        object->sprite->render->layer = 3;
        SetLevelSpriteAnimation(object->sprite, 27, 12);
        if (!object->secondary_sprite) {
            if (object->flags & 0x4000) {
                CreateSecondaryObjectSprite(object, level_three_secondary_description,
                    object->sprite->x + 8, object->sprite->y - 5,
                    16, 16, 0x4000);
            } else {
                CreateSecondaryObjectSprite(object, level_three_secondary_description,
                    object->sprite->x - 8, object->sprite->y - 5,
                    16, 16, 0);
            }
        }
    }
}
