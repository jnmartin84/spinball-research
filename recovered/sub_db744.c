#include "player.h"

void SpawnPlayer(void)
{
    struct Player *player = (struct Player *)((unsigned char *)&players
        + (short)(current_player * sizeof(struct Player)));

    player->predicted_x.parts.integer = spawn_points[current_level].x;
    player->predicted_x.parts.fraction = 0;
    player->predicted_y.parts.fraction = 0;
    player->velocity_x.value = 0;
    /* Preserve the original address calculation even on allocation failure. */
    player->sprite = (struct Sprite *)((unsigned long)sprite_pool
        + (unsigned long)SpawnSprite(player_sprite_template,
            player->predicted_x.parts.integer,
            player->predicted_y.parts.integer + 12, 0, 0)
            * sizeof(struct Sprite));
    player->sprite->limit_x = 80;
    player->sprite->limit_y = 32;
    player->state.flags = 0;
    player->ring_count = 0;
}
