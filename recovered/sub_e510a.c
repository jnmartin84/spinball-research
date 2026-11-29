#include "lvlobj1.h"

void ActivateBouncer(struct LevelObject *object)
{
    SetLevelSpriteAnimation(object->sprite, 12, 2);
    PlaySong(125);
    level_event_object = object;
}
