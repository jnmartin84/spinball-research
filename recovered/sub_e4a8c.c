#include "levelobj.h"

extern void SetLevelSpriteAnimation(struct Sprite *sprite, unsigned char animation,
                     unsigned char delay);

void SetEnemyAlarmLight(unsigned char state)
{
    struct LevelObject *object = &level_objects[150];

    if (state != object->state_0a) {
        object->state_0a = state;
        SetLevelSpriteAnimation(object->sprite, state ? 32 : 31, 2);
    }
}
