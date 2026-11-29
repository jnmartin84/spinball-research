#include "palettes.h"

void FadeOutPalettes(void)
{
    palette_steps = 8;
    palette_request = 5;
    /* The vertical-blank handler clears the request asynchronously. */
    while (*(volatile long *)&palette_request == 5) {
    }
}
