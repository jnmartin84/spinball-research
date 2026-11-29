#include "objlife.h"

void SpawnPatrolEnemy(struct LevelObject *object)
{
    short x;
    long index;

    if (object->active) {
        return;
    }
    x = object->x;
    if (object->variant < 2) {
        if (object->x < 768) {
            x = 0;
        } else {
            x = 1536;
        }
    }
    if (object->sprite) {
        return;
    }
    index = SpawnSprite(object_primary_description, x, object->y, 0,
                     (unsigned long)object->flags);
    if (index < 0) {
        return;
    }
    object->sprite = &sprite_pool[index];
    object->sprite->limit_x = object->limit_x;
    object->sprite->limit_y = object->limit_y;
    CreateSecondaryObjectSprite(object, object_secondary_description, x, object->y,
              object->limit_x, object->limit_y, object->flags);
    object->active = 1;
    object->state_09 = 0;
    if (object->variant == 0) {
        ShowEventMessage(5);
        if (!(object->flags & 0x4000)) {
            object->state_09 = 1;
        }
    }
    if (object->variant == 1) {
        object->state_0b = 3;
        object->state_09 = 1;
    } else {
        object->state_0b = 2;
    }
    object->state_0a = 0;
    object->state_0c = 0;
}
