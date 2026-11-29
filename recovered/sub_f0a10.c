#include "lvlreg.h"
#include "player_array.h"

extern long abs(long value);

void PickTransporterDestination(void)
{
    struct LevelObject *objects;
    register struct LevelObject *gate;
    register struct LevelObject *trigger;
    register struct Player *player;

    objects = level_objects;
    player = PLAYER_ARRAY_AT(current_player);
    trigger = &objects[7];
    gate = &objects[84];

    if (trigger->active == 4) {
        trigger->active = 3;
        if ((long)player->angle == -16384L) {
            if (!objects[87].active || !objects[88].active) {
                goto fallback;
            }
            if (gate->state_09 && !gate->active) {
                WarpPlayerToTransporter(&objects[40]);
                if (!player->emeralds[(long)gate->variant]) {
                    ShowEventMessage(16);
                }
            } else {
                if (objects[85].active) {
                    goto fallback;
                }
                WarpPlayerToTransporter(&objects[10]);
                if (!player->emeralds[(long)gate->variant]) {
                    ShowEventMessage(16);
                }
            }
        } else if ((unsigned long)abs((long)player->angle) > 0x4000UL) {
            WarpPlayerToTransporter(&objects[39]);
            ShowEventMessage(14);
        } else {
fallback:
            WarpPlayerToTransporter(&objects[21]);
            ShowEventMessage(14);
        }
    }
}
