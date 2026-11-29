#include "palettes.h"

void SetPaletteFromBank(short slot, short palette_id)
{
    palette_ids[slot] = palette_id;
    palette_dirty[slot] = 1;
    palettes[slot] = palette_bank[palette_id];
    palette_request = 2;
}
