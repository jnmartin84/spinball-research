#include "objlife.h"

extern short screen_shake_timer;

void StartPowerChamberShake(struct LevelObject *object)
{
    object->active = 2;
    SetLevelSpriteAnimation(object->sprite, 17, 1);
    screen_shake_timer = 60;
    PlaySong(84);
}
