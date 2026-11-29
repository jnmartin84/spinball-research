#include "palettes.h"

void SetBackdropColor(short color)
{
    vdp_control = color | 0x8700;
}
