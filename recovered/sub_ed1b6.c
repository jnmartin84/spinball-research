#include "objcount.h"

void UpdateRockTargetTriple(struct LevelObject *object, short index, short message)
{
    if (object->active == 1 && !object->state_09 &&
        (object + 1)->active == 1 && (object + 2)->active == 1) {
        object->state_09 = 1;
        script_variables[(long)index]++;
        ShowEventMessage(message);
    }
    if ((signed char)object->state_09 > 1 && object->state_09-- == 2) {
        object->state_09 = 0;
        if (index == 29) {
            SetLevelSpriteAnimation(object->sprite, 22, 2);
            SetLevelSpriteAnimation((object + 1)->sprite, 20, 2);
        } else {
            SetLevelSpriteAnimation(object->sprite, 20, 2);
            SetLevelSpriteAnimation((object + 1)->sprite, 22, 2);
        }
        SetLevelSpriteAnimation((object + 2)->sprite, 22, 2);
        object->active = 0;
        (object + 1)->active = 0;
        (object + 2)->active = 0;
    }
}
