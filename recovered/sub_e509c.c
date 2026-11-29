#include "lvlobj1.h"
#include "player_array.h"

void LaunchPlayerUpward(struct LevelObject *object)
{
    struct Player *player = PLAYER_ARRAY_AT(current_player);

    if (player->state.bytes.low != 10) {
        player->state.flags = 0x180a;
        SetPlayerAnimation(12, 20);
        player_timer = 30;
        player->velocity_x.value = 0;
        player->velocity_y.value = -753664L;
        object->active = 1;
        PlaySong(102);
    }
}
