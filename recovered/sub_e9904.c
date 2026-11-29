#include "objlife.h"

void DespawnLevelObject(struct LevelObject *object)
{
    if (object->active) {
        object->active = 0;
        object->state_09 = 0;
        object->state_0a = 0;
        object->state_0c = 0;
        DeleteObjectSprite(object);
    }
}
