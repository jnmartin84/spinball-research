#include "animctl.h"

/* Original callers select mode 1 or 2. */
long RunCutsceneScreen(unsigned char mode)
{
    struct ScrollPlanes vertical = animation_vertical_initial;
    struct ScrollPlanes *horizontal = intro_hscroll_table;
    long result;

    SetScreenVBlankMode(-1);
    WaitForVBlank();
    InitVDPForGame();
    LoadUncOrComp2Tiles(intro_tiles);
    DrawTilemapB(intro_back_tilemap, intro_back_column, intro_back_row);
    DrawTilemapB(animation_overlay_tilemap, animation_overlay_column,
              animation_overlay_row);
    DrawTilemapA(intro_front_tilemap, intro_front_column, intro_front_row);
    DrawTilemapA(intro_text_tilemap, intro_text_column, intro_text_row);
    LoadPalette(intro_palette);
    CRAMWriteOneTo(0, intro_background_color);
    VDPIntControl(0, 0);
    horizontal->plane_a = -32;
    horizontal->plane_b = 24;
    UploadHScroll(horizontal);
    UploadVScroll(&vertical.plane_a);
    AddVBlankCallback(intro_palette_handler);
    AddVBlankCallback(animation_scroll_handler);
    TurnDisplayOn();
    GEMSStartSong(73);
    switch (mode) {
    case 1:
        result = RunPreShowdownScene(horizontal, &vertical);
        FadeScreenToBlack(16);
        break;
    case 2:
        result = RunEndingCollapseScene(horizontal, &vertical);
        FadeScreenToBlack(32);
        break;
    }
    GEMSStopAll();
    TurnDisplayOff();
    for (;;) {
        RemoveVBlankCallback(intro_palette_handler);
        RemoveVBlankCallback(animation_scroll_handler);
        SetScreenVBlankMode(0);
        break;
    }
    if (result & 128) {
        return 1;
    }
    return 0;
}
