#include "fade.h"

void FadeScreenToWhite(long frames)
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
                + (7 - original[index].red) * step / (short)frames;
            faded[index].green = original[index].green
                + (7 - original[index].green) * step / (short)frames;
            faded[index].blue = original[index].blue
                + (7 - original[index].blue) * step / (short)frames;
        }
        WaitForVBlank();
        LoadPaletteTo(0, 64, faded);
    }
    FillMemory(faded, 255, sizeof(faded));
    WaitForVBlank();
    LoadPaletteTo(0, 64, faded);
}
