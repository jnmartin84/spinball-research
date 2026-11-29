#include "player.h"

void SetPlayerPosition(short x, short y)
{
    struct Player *player = (struct Player *)((unsigned char *)&players
        + (short)(current_player * sizeof(struct Player)));

    player->predicted_x.parts.fraction = 0;
    player->current_x.parts.fraction = 0;
    player->predicted_x.parts.integer = player->current_x.parts.integer =
        player->integer_x = player->sprite->x = x;
    player->predicted_y.parts.fraction = 0;
    player->current_y.parts.fraction = 0;
    player->predicted_y.parts.integer = player->current_y.parts.integer =
        player->integer_y = y;
    player->sprite->y = y + 12;
}
