#include "player.h"

void StunPlayer(void)
{
    struct Player *player = (struct Player *)((unsigned char *)&players
        + (short)(current_player * sizeof(struct Player)));

    if (player->sprite->animation_index != 40) {
        player->velocity_x.value = 0;
        SetPlayerAnimation(40, 4);
        player->state.bytes.high = 16;
        player_timer = 60;
    }
}
