#include "fade.h"

void FadeScreenToBlack(long frames)
{
    struct FadeColor original[64];
    struct FadeColor faded[64];
    short step;
    short index;

    WaitForVBlank();
    ReadPalette(0, 64, original);
    for (step = 1; step < (short)frames; step++) {
        for (index = 0; index < 64; index++) {
            faded[index].red = original[index].red
                - step * original[index].red / (short)frames;
            faded[index].green = original[index].green
                - step * original[index].green / (short)frames;
            faded[index].blue = original[index].blue
                - step * original[index].blue / (short)frames;
        }
        WaitForVBlank();
        LoadPaletteTo(0, 64, faded);
    }
    FillMemory(faded, 0, sizeof(faded));
    WaitForVBlank();
    LoadPaletteTo(0, 64, faded);
}
