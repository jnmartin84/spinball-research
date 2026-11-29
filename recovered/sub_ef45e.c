#include "levelobj.h"
#include "collide.h"

extern short camera_steps;

#define SELECTED_PLAYER ((struct Player *)((unsigned char *)&players + \
    (short)(current_player * sizeof(struct Player))))

void MovePlatformWithRider(struct LevelObject *object, short displacement)
{
    struct Player *player = SELECTED_PLAYER;

    if (object->state_09 &&
        (player->state.bytes.low == 2 || player->state.bytes.low == 3 ||
         player->state.bytes.low == 7 || player->state.bytes.low == 4)) {
        return;
    }
    object->sprite->x += displacement;
    if (object->state_09) {
        SetPlayerPosition(player->integer_x + displacement, player->integer_y);
        player->collision->x += displacement;
        player->collision->horizontal.end_x += displacement;
        camera_steps = 0;
    }
}
