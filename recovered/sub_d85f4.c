#include "palettes.h"

void RequestPaletteUpload(short slot)
{
    if (!palette_request || palette_request == 2) {
        palette_dirty[slot] = 1;
        palette_request = 2;
    }
}
