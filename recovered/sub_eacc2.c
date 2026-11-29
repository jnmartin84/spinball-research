#include "levelobj.h"

extern void SetLevelSpriteAnimation(struct Sprite *sprite, unsigned char animation,
                     unsigned char delay);

void AnimateShowdownRightHit(void)
{
    struct LevelObject *object = &level_objects[208];

    SetLevelSpriteAnimation(object->sprite, 56, 1);
}
