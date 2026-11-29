#include "levelobj.h"

void DeleteSecondaryObjectSprite(struct LevelObject *object)
{
    if (object->secondary_sprite) {
        object->secondary_sprite->flags |= 0x8000;
        object->secondary_sprite = 0;
    }
}
