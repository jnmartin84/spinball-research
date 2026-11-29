#include "objlife.h"
#include "lvlinit.h"
#include "sound.h"
#include "player_array.h"

void StopPowerChamberShake(struct LevelObject *object)
{
    object->active = 0;
    SetLevelSpriteAnimation(object->sprite, 6, 2);
    PLAYER_ARRAY_AT(current_player)->state.bytes.high &= 0xfb;
    object->state_0a = 0;
    GEMSStopSong(84);
}
