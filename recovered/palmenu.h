#ifndef PALMENU_H
#define PALMENU_H

#include "fade.h"

extern void CRAMWriteOneTo(long entry, struct FadeColor color);
extern long ForceHoldButton(long mask);
extern void FlashMenuItemColour(long entry, short phase);
extern struct FadeColor selection_palette_0[5];
extern struct FadeColor selection_palette_1[5];
extern struct FadeColor selection_palette_2[5];

#endif
