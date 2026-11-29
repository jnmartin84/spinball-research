#include "levelobj.h"

extern void SetLevelSpriteAnimation(struct Sprite *sprite, unsigned char animation,
                     unsigned char delay);

void AnimateShowdownLeftHit(void)
{
    struct LevelObject *object = &level_objects[207];

    SetLevelSpriteAnimation(object->sprite, 56, 1);
}
