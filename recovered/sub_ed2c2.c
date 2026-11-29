#include "objcount.h"

void UpdateRockTargetPair(register struct LevelObject *object, short index, short message)
{
    register short *timer;
    short *variables = script_variables;

    if (*(timer = &variables[(long)index]) == 2) {
        object->active = 0;
        SetLevelSpriteAnimation(object->sprite, 22, 2);
        (object + 1)->active = 0;
        SetLevelSpriteAnimation((object + 1)->sprite, 22, 2);
        *timer = 0;
    }
    if (!variables[(long)index] && object->active == 1 && (object + 1)->active == 1) {
        variables[(long)index] = 1;
        ShowEventMessage(message);
    }
}
