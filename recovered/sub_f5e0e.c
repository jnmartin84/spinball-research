#include "driftpal.h"

void FadeOutDriftScene(long x_step, long y_step)
{
    struct FadeColor original[64];
    struct FadeColor faded[64];
    short step;
    short index;

    WaitForVBlank();
    ReadPalette(0, 64, original);
    ScrollDriftSprites(x_step, y_step);
    for (step = 1; step < 32; step++) {
        for (index = 0; index < 64; index++) {
            faded[index].red = original[index].red
                - ((step * original[index].red) >> 5);
            faded[index].green = original[index].green
                - ((step * original[index].green) >> 5);
            faded[index].blue = original[index].blue
                - ((step * original[index].blue) >> 5);
        }
        for (index = 0; index < 40; index++) {
            UpdateScreenSprite(screen_drift_handles[index], 0, x_step, y_step,
                      0, screen_drift_attributes);
        }
        WaitForVBlank();
        LoadPaletteTo(0, 64, faded);
    }
    FillMemory(faded, 0, sizeof(faded));
    WaitForVBlank();
    LoadPaletteTo(0, 64, faded);
}
