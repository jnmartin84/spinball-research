#include "scrdrift.h"

void CreateDriftSprites(void)
{
    long index;
    long *handle;

    index = 0;
    handle = screen_drift_handles;
    do {
        *handle = CreateScreenSprite(
            screen_drift_frames[RandomRange(0, 2)],
            RandomRange(0, 319) * 16, RandomRange(0, 223) * 16,
            480, screen_drift_attributes);
        handle++;
        index++;
    } while (index < 40);
}
