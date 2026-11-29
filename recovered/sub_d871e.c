#include "palettes.h"

void FadeOutExceptPalette2(void)
{
    palette_steps = 8;
    palette_request = 8;
    /* The vertical-blank handler clears the request asynchronously. */
    while (*(volatile long *)&palette_request == 8) {
    }
}
