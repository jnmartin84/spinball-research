#ifndef TILECLR_H
#define TILECLR_H

#include "palettes.h"

extern unsigned short vblank_flags;
extern unsigned short cleared_tile;
extern volatile unsigned short vdp_data;

void SetVRAMWriteAddr(unsigned short address);
void SetVRAMReadAddr(unsigned short address);

#endif
