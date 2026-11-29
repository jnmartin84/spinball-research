#include "player.h"

void StartPlayerJump(void)
{
    /* The low state byte is at offset13 in each player record. */
    ((unsigned char *)&players + 13)
        [(short)(current_player * sizeof(struct Player))] = 10;
    SetPlayerAnimation(10, 10);
    player_timer = 6;
}
