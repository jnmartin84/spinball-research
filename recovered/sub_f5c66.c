#include "driftsc.h"

long RunEndingDriftScene(void)
{
    long result;

    WaitForVBlank();
    CreateDriftSprites();
    result = RunScreenScript(drift_screen_script, 0);
    DeleteDriftSprites();
    GEMSStopAll();
    return result;
}
