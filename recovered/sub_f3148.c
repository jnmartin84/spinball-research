#include "palmenu.h"

void FlashMenuItemColour(long entry, short phase)
{
    struct FadeColor color;

    color.red = color.green = 2;
    if (phase >= 36) {
        color.blue = 14;
        color.green = color.red = 10;
    } else {
        color.blue = color.green = color.red = 14;
    }
    CRAMWriteOneTo(entry, color);
}
