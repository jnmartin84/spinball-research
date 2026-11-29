#include "tileclr.h"

/* Clear the selected tile and preserve the original VBlank state. */
void EraseClearedTilePattern(void)
{
    unsigned short *flags = &vblank_flags;
    unsigned short *tile = &cleared_tile;
    unsigned short saved_flags;
    short index;

    saved_flags = *flags;
    *flags = 0;
    vdp_control = 0x8f02;
    *tile &= 0x07ff;
    *tile <<= 5;
    SetVRAMWriteAddr(*tile);
    index = 0;
    do {
        /* The VBlank transfer handler can update this shared word. */
        vdp_data = *(volatile unsigned short *)flags;
        index++;
    } while (index < 32);
    *flags = saved_flags;
}
