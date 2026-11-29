#include "lvlreg.h"

void ResetTiltingPlatformGroup(struct LevelObject *object)
{
    short index;

    if (object->state_09) {
        object->state_09 = 0;
        SetLevelSpriteAnimation(object->sprite, 24, 2);
        object->sprite->flags &= 0xBFFF;
        object++;
        index = 0;
        do {
            object->active = 0;
            RespawnBobbingEnemy(object);
            SetLevelSpriteAnimation((object + 1)->sprite, 26, 2);
            object += 2;
            index++;
        } while (index < 2);
    }
}
