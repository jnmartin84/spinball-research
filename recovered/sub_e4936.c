#include "objlife.h"

void RemovePatrolEnemy(struct LevelObject *object)
{
    unsigned char active;

    if ((active = object->active) != 0) {
        object->active = 0;
        DeleteObjectSprite(object);
        DeleteSecondaryObjectSprite(object);
        if (active == 2) {
            SpawnPatrolEnemy(object);
        }
    }
}
