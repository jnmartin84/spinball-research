#include "player.h"

extern volatile short controller_buttons;

long CheckPlayerTurnInput(struct Player *player)
{
    short side = player->sprite->flags & 0x4000;

    if (((controller_buttons & 4) && !side)
        || ((controller_buttons & 8) && side)) {
        player->angle = 1;
        return 1;
    }
    player->sprite->local_3 = 1;
    return 0;
}
