#include "levelobj.h"

extern void SetLevelSpriteAnimation(struct Sprite *sprite, unsigned char animation,
                     unsigned char delay);

void OpenBustableDoor(struct LevelObject *object)
{
    object->state_0c = 0;
    if (object->state_09 != 3) {
        object->state_09 = 3;
        SetLevelSpriteAnimation(object->sprite, 8, 2);
    }
}
