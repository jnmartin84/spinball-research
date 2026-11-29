#include "scrdrift.h"

void ScrollDriftSprites(long x_step, long y_step)
{
    struct ScreenSpritePosition position;
    long index;
    long min_x;
    long max_x;
    long min_y;
    long max_y;
    long *handle;

    index = 0;
    handle = screen_drift_handles;
    do {
        position = GetScreenSpritePosition(*handle);
        if (position.x < 0 || position.x > 5120
            || position.y < 0 || position.y > 3584) {
            DeleteScreenSprite(*handle);
            if (x_step > 0) {
                min_x = 0;
                max_x = 0;
            } else if (x_step < 0) {
                min_x = max_x = 319;
            } else {
                min_x = 0;
                max_x = 319;
            }
            if (y_step > 0) {
                min_y = 0;
                max_y = 0;
            } else if (y_step < 0) {
                min_y = max_y = 223;
            } else {
                min_y = 0;
                max_y = 223;
            }
            *handle = CreateScreenSprite(
                screen_drift_frames[RandomRange(0, 2)],
                RandomRange(min_x, max_x) * 16,
                RandomRange(min_y, max_y) * 16,
                480, screen_drift_attributes);
        } else {
            UpdateScreenSprite(*handle, 0, x_step, y_step,
                      0, screen_drift_attributes);
        }
        handle++;
        index++;
    } while (index < 40);
}
