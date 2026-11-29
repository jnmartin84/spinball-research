#include "palettes.h"

void FadeToWhite(void)
{
    palette_steps = 8;
    palette_request = 6;
    /* The vertical-blank handler clears the request asynchronously. */
    while (*(volatile long *)&palette_request == 6) {
    }
}
