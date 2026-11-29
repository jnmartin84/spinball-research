#include "page.h"

void SetupTextPage(register short rows)
{
    register short *palette;

    option_text_row = (30L - (long)(short)(rows * 3)) >> 1;
    rows = option_text_row * 128;
    rows += 10;
    rows &= 0xfff;
    rows = (unsigned short)rows + 0xc000U;
    InitMessageDisplay(30, rows, 2);
    DrawPageBackground();
    SortHardwareSprites();
    FlipCommandBuffers();
    vblank_flags |= 9;
    SetBackdropColor(0);

    rows = 0;
    palette = (short *)((unsigned char *)&page_palette_ids
        + (short)(rows * sizeof(*palette)));
    do {
        SetPaletteId(rows, *palette++);
        rows++;
    } while (rows < 4);

    while (*(volatile unsigned short *)&vblank_flags & 10) {
    }
    FadeInPalettes();
    skip_cell_visibility = 1;
}
