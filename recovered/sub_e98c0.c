#include "objlife.h"

void SpawnCluckEnemy(struct LevelObject *object)
{
    if (!object->active) {
        CreateObjectSprite(object, object_spawn_description);
        object->active = 1;
        SetLevelSpriteAnimation(object->sprite, 56, 6);
    }
    ShowEventMessage(32);
}
