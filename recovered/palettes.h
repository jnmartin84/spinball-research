#ifndef PALETTES_H
#define PALETTES_H

struct Palette {
    unsigned short colors[16];
};

extern short palette_ids[4];
extern unsigned char palette_dirty[4];
extern long palette_request;
extern short palette_steps;
extern struct Palette palette_bank[256];
extern struct Palette palettes[4];
extern volatile unsigned short vdp_control;

extern void ClearRAMBlock(void *destination, long count);

#endif
