#include "fade.h"

void FadePaletteLine(long bank, const struct FadeColor *target, long frames)
{
    struct FadeColor original[16];
    struct FadeColor faded[16];
    long step;
    long index;
    long first_color;

    WaitForVBlank();
    ReadPalette(first_color = (long)((unsigned long)bank * 16UL), 16, original);
    for (step = 1; step < frames; step++) {
        for (index = 0; index < 16; index++) {
            faded[index].red = original[index].red
                + (long)((unsigned long)(target[index].red
                    - original[index].red) * (unsigned long)step) / frames;
            faded[index].green = original[index].green
                + (long)((unsigned long)(target[index].green
                    - original[index].green) * (unsigned long)step) / frames;
            faded[index].blue = original[index].blue
                + (long)((unsigned long)(target[index].blue
                    - original[index].blue) * (unsigned long)step) / frames;
        }
        WaitForVBlank();
        LoadPaletteTo((long)((unsigned long)bank * 16UL), 16, faded);
    }
    WaitForVBlank();
    LoadPaletteTo(first_color, 16, target);
}
