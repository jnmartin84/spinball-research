#include "palettes.h"

void ReloadAllPalettes(void)
{
    short slot;
    unsigned char *dirty;

    slot = 0;
    dirty = palette_dirty + (short)slot;

    do {
        *dirty = 1;
        dirty++;
        slot++;
    } while (slot < 4);
    palette_request = 1;
}
