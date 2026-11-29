#include "levelobj.h"
#include "camera.h"

extern void LaunchPlayer(short strength, short angle);

void LaunchPlayerFromCatcher(struct LevelObject *object)
{
    struct Player *player = (struct Player *)((unsigned char *)&players
        + (short)(current_player * sizeof(struct Player)));

    if (object->active && !camera_steps) {
        object->active = 0;
        player->state.flags = 0x100a;
        SetPlayerAnimation(12, 20);
        LaunchPlayer(480, 0x4000);
        player_timer = 30;
    }
}
