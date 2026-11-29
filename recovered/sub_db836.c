#include "player.h"

void SetPlayerAirborne(void)
{
    struct Player *player;

    if ((player = (struct Player *)((unsigned char *)&players
            + (short)(current_player * sizeof(struct Player))),
            player->state.bytes.high) & 1) {
        if (player->velocity_x.parts.integer >= 0) {
            player->angle = 0;
        } else {
            player->angle = -32768;
        }
    }
    player->state.flags = 0;
    SetPlayerAnimation(0, 8);
    return;
}
