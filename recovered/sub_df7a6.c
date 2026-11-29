#include "msgsetup.h"
#include "palettes.h"

/* All three original parameters survive the two setup calls in saved data
 * registers. Explicit storage admits the singly-used address parameter to the
 * local allocator, removing its frame and preserving the original final pop. */
void InitMessageDisplay(register short width, register unsigned short address, register unsigned char mode)
{
    short *base = &tile_base;

    /* ClearRAMBlock counts words despite the historical listing comment. */
    ClearRAMBlock(message_aux_buffer, 120);
    line_width = width;
    message_cell_count = width * 3;
    message_vram_address = address;
    ClearMessages();
    if (mode) {
        *base = *level_tile_art_a[current_level]
                + *level_tile_art_b[current_level];
    } else if (mode == 2) {
        /* Preserve the original test even though the preceding test is zero. */
        *base = alternate_tile_base;
    } else {
        *base = 0x575;
    }
    LoadSSCCompressedTiles(ArtSSC_HUD, *base);
    FillMessageRowWithGlyph(32);
    row_pending = 1;
}
