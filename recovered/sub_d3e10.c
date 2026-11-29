#include "frmwait.h"

void WaitFrames(unsigned short frames)
{
    unsigned short target = FRAME_COUNTER + frames;

    while (target != FRAME_COUNTER) {
    }
}
