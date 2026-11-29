#include "partpal.h"

void FadeOutIntroSpinBall(long frames)
{
    struct FadeColor original[16];
    struct FadeColor faded[16];
    struct FadeColor target_storage[16];
    short step;
    short index;

    WaitForVBlank();
    ReadPalette(48, 16, original);
    target_storage[0] = CRAMReadOneTo(7);
    for (index = 1; index < 16; index++) {
        target_storage[index] = target_storage[0];
        original[index - 1].red++;
        original[index - 1].green++;
        original[index - 1].blue++;
    }
    UpdateIntroSpinBall(0, 0);
    for (step = 1; step < frames; step++) {
        for (index = 0; index < 16; index++) {
            faded[index].red = original[index].red
                + (target_storage[index].red - original[index].red) * step / frames;
            faded[index].green = original[index].green
                + (target_storage[index].green - original[index].green) * step / frames;
            faded[index].blue = original[index].blue
                + (target_storage[index].blue - original[index].blue) * step / frames;
        }
        WaitForVBlank();
        LoadPaletteTo(48, 16, faded);
        UpdateIntroSpinBall(0, 0);
    }
    WaitForVBlank();
    LoadPaletteTo(48, 16, target_storage);
}
