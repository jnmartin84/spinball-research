#include "levelobj.h"

void ResetOffscreenRide(struct LevelObject *object, struct Player *player)
{
    if (!object->state_0b) {
        object->state_0b |= 0x80;
        object->sprite->x = object->x;
        (object + 1)->sprite->x = object->sprite->x;
        if (player->emerald_count == 3) {
            object->active = 1;
        }
    }
    if (!object->state_09 && player->emerald_count == 3) {
        object->state_09 = 1;
    }
}
