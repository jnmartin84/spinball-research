#include "scrdrift.h"

void DeleteDriftSprites(void)
{
    long index;
    long *handle;

    index = 0;
    handle = screen_drift_handles;
    do {
        DeleteScreenSprite(*handle++);
        index++;
    } while (index < 40);
}
