#include "objlife.h"

void ResetObjectPairAnimation(struct LevelObject *object)
{
    if (object->state_09) {
        object->state_09 = 0;
        SetLevelSpriteAnimation(object->sprite, 59, 2);
        SetLevelSpriteAnimation((object + 1)->sprite, 59, 2);
    }
}
