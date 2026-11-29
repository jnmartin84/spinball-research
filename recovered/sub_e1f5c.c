#include "levelobj.h"

void CreateSecondaryObjectSprite(struct LevelObject *object, void *description, short x, short y,
               short limit_x, short limit_y, unsigned short flags)
{
    long index;

    index = SpawnSprite(description, x, y, 0, flags);
    if (index >= 0) {
        object->secondary_sprite = &sprite_pool[index];
        object->secondary_sprite->limit_x = limit_x;
        object->secondary_sprite->limit_y = limit_y;
    } else {
        object->secondary_sprite = 0;
    }
}
