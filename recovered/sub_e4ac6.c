#include "ending1.h"
#include "player_array.h"

void StartLavaPowerhouseCollapse(void)
{
    short index;
    struct Sprite *sprite;
    struct Player *player;

    player = PLAYER_ARRAY_AT(current_player);
    RemovePatrolEnemy(&lava_top_patrol_enemy);
    collapse_frame = 0;
    collapse_object_cursor = 0;
    collapse_debris_count = 0;
    sprite = sprite_pool;
    index = 0;
    do {
        if (sprite != player->sprite) {
            sprite->frame = 0;
            sprite->delay = 0;
            if (sprite->state_flags & 0x2000) {
                sprite->state_flags |= 0x8000;
            }
        }
        index++;
        sprite++;
    } while (index < 256);
    player->integer_y = 272;
    StartCameraPan(160, 214, 200);
    RoundPlayerPosition(player);
    skip_cell_visibility = 1;
}
