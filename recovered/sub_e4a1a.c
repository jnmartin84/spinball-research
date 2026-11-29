#include "levelobj.h"

extern short flying_enemy_timer;
extern void DeleteObjectSprite(struct LevelObject *object);

void RemoveFlyingEnemy(struct LevelObject *object)
{
    if (object->active) {
        object->active = 0;
        object->state_09 = 0;
        object->state_0a = 0;
        object->state_0c = 0;
        flying_enemy_timer = 0;
        DeleteObjectSprite(object);
    }
}
