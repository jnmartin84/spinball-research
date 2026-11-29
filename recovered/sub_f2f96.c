#include "palmenu.h"

long RunTitleMenu(void)
{
    struct FadeColor active;
    struct FadeColor inactive;
    short phase = 0;
    short remaining;
    long selected = 1;

    active.blue = active.green = active.red = 14;
    inactive.blue = 8;
    inactive.green = inactive.red = 2;
    CRAMWriteOneTo(22, active);
    CRAMWriteOneTo(23, inactive);

    remaining = 495;
    while (--remaining && !ForceHoldButton(128)) {
        switch (ForceHoldButton(15)) {
        case 1:
        case 4:
        case 5:
            selected = 1;
            FlashMenuItemColour(22, phase);
            CRAMWriteOneTo(23, inactive);
            break;
        case 2:
        case 8:
        case 10:
            selected = 2;
            FlashMenuItemColour(23, phase);
            CRAMWriteOneTo(22, inactive);
            break;
        }

        if (++phase > 72) {
            phase = 0;
        }
        switch (selected) {
        case 1:
            FlashMenuItemColour(22, phase);
            break;
        case 2:
            FlashMenuItemColour(23, phase);
            break;
        }
        switch (phase / 6 % 3) {
        case 0:
            LoadPaletteTo(17, 5, selection_palette_0);
            break;
        case 1:
            LoadPaletteTo(17, 5, selection_palette_1);
            break;
        case 2:
            LoadPaletteTo(17, 5, selection_palette_2);
            break;
        }
        WaitForVBlank();
    }
    return remaining ? selected : 0;
}
