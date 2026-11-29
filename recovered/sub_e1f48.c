#include "levelobj.h"

void DeleteObjectSprite(struct LevelObject *object)
{
    if (object->sprite) {
        object->sprite->flags |= 0x8000;
        object->sprite = 0;
    }
}
