#ifndef VDP_COMMAND_H
#define VDP_COMMAND_H

/* VRAM write address bits are split between the two control-port words. */
#define VRAM_WRITE_COMMAND(address) \
    ((((unsigned long)(address) & 0x3fffUL) << 16) \
     | ((unsigned long)(address) >> 14) | 0x40000000UL)

#define VRAM_TILE_WRITE_COMMAND(tile) \
    (((unsigned long)(unsigned short)((((unsigned short)(tile) << 5) & 0x3fff) | 0x4000) << 16) \
     | ((unsigned short)(tile) >> 9))

extern volatile unsigned short vdp_control;
extern volatile unsigned long vdp_control_long;
extern volatile unsigned short vdp_data;

#endif
