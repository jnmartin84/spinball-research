#include "opensc.h"

long RunOpeningScreen(void)
{
    struct ScrollPlanes scroll = opening_scroll_initial;
    long result;

    /* Both paths return on the first pass. MCC68K removes the backedge after
       argument cleanup, preserving the original combined stack adjustment. */
    for (;;) {
        SetScreenVBlankMode(-1);
        WaitForVBlank();
        InitVDPForGame();
        VDPIntControl(0, 0);
        UploadHScroll(&scroll);
        UploadVScroll(&scroll.plane_a);
        LoadUncOrComp2Tiles(intro_tiles);
        DrawTilemapA(opening_tilemap, opening_column, opening_row);
        LoadPalette(intro_palette);
        FadePaletteLine(0, opening_black, 0);
        TurnDisplayOn();
        FadePaletteLine(0, opening_palette, 25);
        ForceUnholdButton(-1);
        result = RunScreenScript(opening_script, 240);
        if (result) {
            DeleteOpeningDustTrail();
            GEMSStopAll();
        }
        FadeScreenToBlack(16);
        TurnDisplayOff();
        SetScreenVBlankMode(0);
        if (result & 128) {
            return 1;
        }
        return 0;
    }
}
