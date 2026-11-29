#include "driftsc.h"

long PlayEndingSequence(void)
{
    struct ScrollPlanes horizontal = drift_horizontal_initial;
    struct ScrollPlanes vertical = drift_vertical_initial;
    long result;

    SetScreenVBlankMode(-1);
    WaitForVBlank();
    InitVDPForGame();
    LoadUncOrComp2Tiles(intro_tiles);
    LoadPalette(intro_palette);
    CRAMWriteOneTo(15, drift_highlight_color);
    VDPIntControl(0, 0);
    UploadHScroll(&horizontal);
    UploadVScroll(&vertical.plane_a);
    TurnDisplayOn();
    ForceUnholdButton(-1);
    result = RunEndingDriftScene();
    GEMSStopAll();
    result = result == 0 ? RunCutsceneScreen(2) : ((result & 128) ? 1 : 0);
    SetScreenVBlankMode(0);
    return result;
}
