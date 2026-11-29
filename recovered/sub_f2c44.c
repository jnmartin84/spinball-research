#include "scrspr.h"

void MoveCutsceneSprites(long *handles, long x, long y)
{
    long index;

    for (index = 0; index < 12; index++) {
        UpdateScreenSprite(handles[index], 0, x, y, 0, selection_sprite_attributes);
    }
}
