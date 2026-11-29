#include "palettes.h"

void FadeFromWhite(void)
{
    palette_steps = 8;
    palette_request = 7;
    /* The vertical-blank handler clears the request asynchronously. */
    while (*(volatile long *)&palette_request == 7) {
    }
}
