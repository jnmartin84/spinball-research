#include "player.h"

void SetPlayerStanding(void)
{
    players[current_player].state.flags = 0x101;
    SetPlayerAnimation(5, 6);
    player_timer = 120;
}
