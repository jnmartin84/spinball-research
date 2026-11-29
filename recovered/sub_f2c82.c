#include "introsc.h"

long RunIntroScreen(void)
{
    struct ScrollPlanes vertical = intro_vertical_initial;
    long result;

    /* Both paths return on the first pass. MCC68K removes the backedge after
       argument cleanup, preserving the original combined stack adjustment. */
    for (;;) {
        SetScreenVBlankMode(-1);
        WaitForVBlank();
        InitVDPForGame();
        VDPIntControl(3, 0);
        UploadVScroll(&vertical.plane_a);
        InitIntroScroll();
        LoadUncOrComp2Tiles(intro_tiles);
        DrawTilemapB(intro_back_tilemap, intro_back_column, intro_back_row);
        DrawTilemapB(intro_overlay_tilemap, intro_overlay_column, intro_overlay_row);
        DrawTilemapA(intro_front_tilemap, intro_front_column, intro_front_row);
        DrawTilemapA(intro_text_tilemap, intro_text_column, intro_text_row);
        LoadPalette(intro_palette);
        WaitForVBlank();
        CRAMWriteOneTo(0, intro_background_color);
        AddVBlankCallback(intro_scroll_handler);
        AddVBlankCallback(intro_palette_handler);
        GEMSStartSong(22);
        TurnDisplayOn();
        ForceUnholdButton(-1);
        result = RunIntroScript();
        if (result) {
            DeleteIntroProjectiles();
            DeleteIntroTrail();
            DeleteIntroSpinBall();
            GEMSStopAll();
        }
        FadeScreenToBlack(30);
        TurnDisplayOff();
        RemoveVBlankCallback(intro_palette_handler);
        RemoveVBlankCallback(intro_scroll_handler);
        SetScreenVBlankMode(0);
        if (result & 128) {
            return 1;
        }
        return 0;
    }
}
