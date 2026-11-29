#include "levelobj.h"
#include "tileclr.h"

/* Clear a sprite-aligned row and retain its first tile for EraseClearedTilePattern. */
void ClearObjectTileRow(register struct LevelObject *object, short width)
{
    struct Sprite *sprite;
    unsigned short *flags = &vblank_flags;
    long column;
    long row;
    short index;
    unsigned short address;
    unsigned short saved_flags;

    sprite = object->sprite;
    if ((short)(sprite->y & 7) == 0) {
        column = ((long)sprite->x - width) >> 3;
        row = ((long)sprite->y - 24) >> 3;
        address = ((((unsigned short)row << 7)
                  + ((unsigned short)column << 1)) & 0x0fff) + 0xc000;
        saved_flags = *flags;
        *flags = 0;
        vdp_control = 0x8f02;
        SetVRAMReadAddr(address);
        cleared_tile = vdp_data;
        SetVRAMWriteAddr(address);
        for (index = 0; (long)index < ((long)width >> 2); index++) {
            vdp_data = *(volatile unsigned short *)flags;
        }
        *flags = saved_flags;
    }
}
