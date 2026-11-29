#include "palettes.h"

/* Inferred plane data interfaces; original addresses are in symbols.ld. */
extern const unsigned short *background_map;
extern const unsigned short *background_definitions;
extern unsigned short plane_tile_offset;
extern const unsigned short page_background_map[];
extern const unsigned short page_background_definitions[];
extern volatile unsigned short vdp_data;

extern void DrawMapColumn(short column, short row, unsigned short address);
extern void SetVRAMWriteAddr(unsigned short address);

void DrawPageBackground(void)
{
    short column;

    background_map = page_background_map;
    background_definitions = page_background_definitions;
    plane_tile_offset = 0;
    column = 0;
    do {
        DrawMapColumn(column, 0, 0xc000);
        column++;
    } while (column < 40);

    column = 0;
    vdp_control = 0x8f02;
    SetVRAMWriteAddr(0xfc00);
    vdp_data = column;
    *(volatile unsigned long *)&vdp_control = 0x40000010;
    vdp_data = column;
}
