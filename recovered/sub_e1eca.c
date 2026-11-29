#include "levelobj.h"

long CreateObjectSprite(struct LevelObject *object, void *description)
{
    long index;

    if (!object->sprite) {
        index = SpawnSprite(description, object->x, object->y, 0, object->flags);
        if (index >= 0) {
            object->sprite = &sprite_pool[index];
            object->sprite->limit_x = object->limit_x;
            object->sprite->limit_y = object->limit_y;
            object->active = 0;
            object->state_09 = 0;
            object->state_0a = 0;
            object->state_0b = 0;
            object->state_0c = 0;
            return 1;
        }
    }
    return 0;
}
