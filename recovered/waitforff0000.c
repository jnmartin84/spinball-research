#include "frmwait.h"

void WaitForFF0000(void)
{
    unsigned short frame = FRAME_COUNTER;

    while (frame == FRAME_COUNTER) {
    }
}
