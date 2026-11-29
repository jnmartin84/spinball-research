#include "lvlreg.h"
#include "player_array.h"

void WarpPlayerToTransporter(struct LevelObject *object)
{
    struct Player *player = PLAYER_ARRAY_AT(current_player);

    SetPlayerPosition(object->x, object->y - 16);
    object->variant = 1;
    object->state_0c = 0;
    object->active = 5;
    SetLevelSpriteAnimation(object->sprite, 13, 2);
    player->state.bytes.high = 6;
    StartCameraPan(160, 74, 30);
}
