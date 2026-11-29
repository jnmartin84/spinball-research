#include "scranim.h"

long RunEndingCollapseScene(struct ScrollPlanes *horizontal, struct ScrollPlanes *vertical)
{
    long index;
    short horizontal_step;
    long y;
    short vertical_step;
    long sprite;

    horizontal_step = 3;
    vertical_step = 0;
    y = -320;
    vertical->plane_b = 40;
    WaitForVBlank();
    UploadVScroll(&vertical->plane_a);
    StartEruptionEffect(2560, 1056, 10);
    sprite = CreateScreenSprite(collapse_scene_frame_0, 2560, y, 160, selection_sprite_attributes);
    GEMSStartSong(51);
    do {
        index = 0;
        while (y < 1920) {
            horizontal->plane_b += horizontal_step;
            WaitForVBlank();
            UpdateEruptionEffect(0, 0);
            UpdateScreenSprite(sprite, (index & 2) ? collapse_scene_frame_1 : collapse_scene_frame_0,
                      0, 8, 0, selection_sprite_attributes);
            WaitForVBlank();
            UploadHScroll(horizontal);
            UploadVScroll(&vertical->plane_a);
            UpdateEruptionEffect((long)horizontal_step * 16, -(long)vertical_step * 16);
            UpdateScreenSprite(sprite, (index & 2) ? collapse_scene_frame_0 : collapse_scene_frame_0,
                      0, 8, 0, selection_sprite_attributes);
            y += 16;
            horizontal_step = -horizontal_step;
            index++;
        }
        DrawTilemapB(intro_back_tilemap, intro_back_column, intro_back_row);
        ClearTilemapAreaB(animation_tilemap, 0, 27);
        DeleteScreenSprite(sprite);
        GEMSStartSong(43);
        index = 0;
        while (vertical->plane_b > -96) {
            horizontal->plane_b += horizontal_step;
            vertical->plane_b += vertical_step;
            WaitForVBlank();
            UpdateEruptionEffect(0, 0);
            WaitForVBlank();
            UploadHScroll(horizontal);
            UploadVScroll(&vertical->plane_a);
            UpdateEruptionEffect((long)horizontal_step * 16, -(long)vertical_step * 16);
            vertical_step = (short)RandomRange(-3, 1);
            if (index == 1 && vertical->plane_b < -72) {
                ClearTilemapAreaB(animation_tilemap, 0, 17);
                index++;
            } else if (index == 0 && vertical->plane_b < -32) {
                ClearTilemapAreaB(animation_tilemap, 0, 22);
                horizontal_step = horizontal_step < 0 ? -5 : 5;
                index++;
            }
            horizontal_step = -horizontal_step;
        }
    } while (0);
    WaitForVBlank();
    GEMSStopAll();
    GEMSStartSong(107);
    DeleteEruptionEffect();
    RemoveVBlankCallback(intro_palette_handler);
    RemoveVBlankCallback(animation_scroll_handler);
    FadeScreenToWhite(16);
    for (index = 0; index < 104; index++) {
        WaitForVBlank();
    }
    return 0;
}
