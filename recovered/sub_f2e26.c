#include "selectsc.h"

long RunTitleScreen(long skip_intro)
{
    struct ScrollPlanes horizontal = selection_horizontal_initial;
    struct ScrollPlanes vertical = selection_vertical_initial;
    long result;
    long sprite;

    SetScreenVBlankMode(-1);
    WaitForVBlank();
    InitVDPForGame();
    VDPIntControl(0, 0);
    UploadHScroll(&horizontal);
    UploadVScroll(&vertical.plane_a);
    LoadUncOrComp2Tiles(selection_tiles);
    DrawTilemapB(selection_back_tilemap, selection_back_column, selection_back_row);
    DrawTilemapA(selection_front_tilemap, selection_front_column, selection_front_row);
    LoadPalette(selection_initial_palette);
    sprite = CreateScreenSprite(selection_sprite_description, 2272, 3072, 480,
                      selection_sprite_attributes);
    TurnDisplayOn();

    if (!skip_intro) {
        ForceUnholdButton(-1);
        result = RunScreenScript(selection_intro_script, 240);
    } else {
        result = 128;
    }
    WaitForVBlank();
    if (result) {
        UploadHScroll(&horizontal);
        UploadVScroll(&vertical.plane_a);
        GEMSStopAll();
        RunScreenScript(selection_prompt_script, 0);
    }
    result = RunTitleMenu();
    GEMSStopAll();
    RunScreenScript(selection_exit_script, 0);
    DeleteScreenSprite(sprite);
    TurnDisplayOff();
    SetScreenVBlankMode(0);
    return result;
}
