#include "palettes.h"

void FadeInPalettes(void)
{
    long *request = &palette_request;

    *request = 0;
    ClearRAMBlock(palettes, 64);
    palette_steps = 8;
    *request = 4;
    /* The vertical-blank handler clears the request asynchronously. */
    while (*(volatile long *)request == 4) {
    }
}
