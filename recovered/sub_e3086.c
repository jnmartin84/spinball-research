#include "levelobj.h"

extern void SetLevelSpriteAnimation(struct Sprite *sprite, unsigned char animation,
                     unsigned char delay);

void CloseBustableDoor(struct LevelObject *object)
{
    object->state_0b = 0;
    if (object->state_09 != 1) {
        object->state_09 = 1;
        SetLevelSpriteAnimation(object->sprite, 10, 2);
    }
}
