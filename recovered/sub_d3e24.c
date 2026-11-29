#include "frmwait.h"

void WaitFramesOrInput(unsigned short frames)
{
    unsigned short target = FRAME_COUNTER + frames;

    while (!raw_controller_input && target != FRAME_COUNTER) {
    }
}
