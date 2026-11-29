#include "edunit.h"

#include "objcount.h"

void UpdateEruptionTargetBank(struct LevelObject *object, short index, short message,
               struct Player *player)
{
    unsigned short *timer;

    if (!object->state_0a &&
        (object->active | (object + 1)->active | (object + 2)->active)) {
        script_variables[(long)index] = 420;
        object->state_0a = 1;
        ShowEventMessage(11);
    }
    if (*(timer = (unsigned short *)&script_variables[(long)index]) > 1) {
        if ((*timer)-- == 2) {
            object->state_09 = 5;
            if (showdown_region != 4) {
                ShowEventMessage(98);
            }
        } else if (player->predicted_y.parts.integer > object->y &&
                   (unsigned short)script_variables[(long)index] < 350 &&
                   showdown_region != 4) {
            ShowEventMessage(message);
        }
    }
    if (object->active == 1 && !object->state_09 &&
        (object + 1)->active == 1 && (object + 2)->active == 1) {
        screen_shake_timer = 80;
        ShowEventMessage(16);
        object->state_09 = 15;
        script_variables[(long)index] = 0;
    }
    if ((signed char)object->state_09 > 1 && object->state_09-- == 2) {
        object->state_09 = 0;
        object->active = 0;
        (object + 1)->active = 0;
        (object + 2)->active = 0;
        SetLevelSpriteAnimation(object->sprite, 18, 2);
        SetLevelSpriteAnimation((object + 1)->sprite, 20, 2);
        SetLevelSpriteAnimation((object + 2)->sprite, 20, 2);
    }
    if (!object->active && !(object + 1)->active && !(object + 2)->active) {
        object->state_0a = 0;
    }
}
