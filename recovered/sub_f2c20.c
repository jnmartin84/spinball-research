#include "scrspr.h"

void DeleteCutsceneSprites(long *handles)
{
    long index;

    for (index = 0; index < 12; index++) {
        DeleteScreenSprite(handles[index]);
    }
}
