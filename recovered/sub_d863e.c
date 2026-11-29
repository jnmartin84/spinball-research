#include "palettes.h"

void RestoreWorkingPalette(short slot)
{
    palettes[slot] = palette_bank[palette_ids[slot]];
}
