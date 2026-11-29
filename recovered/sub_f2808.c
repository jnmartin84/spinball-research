#include "scranim.h"

long RunPreShowdownScene(struct ScrollPlanes *horizontal, struct ScrollPlanes *vertical)
{
    long handles[12];
    long step;
    long countdown;
    short horizontal_step;
    short vertical_step;
    long y;

    horizontal_step = 3;
    vertical_step = 0;
    countdown = 0;
    WaitForVBlank();
    CreateCutsceneSprites(handles);
    StartEruptionEffect(2560, 736, 176);
    y = 1056;
    do {
        horizontal->plane_b += horizontal_step;
        vertical->plane_b += vertical_step;
        if (!countdown && vertical->plane_b < 40) {
            countdown = 30;
            GEMSStartSong(80);
        }
        WaitForVBlank();
        UpdateEruptionEffect(0, 0);
        WaitForVBlank();
        UploadHScroll(horizontal);
        UploadVScroll(&vertical->plane_a);
        UpdateEruptionEffect((long)horizontal_step * 16, -(long)vertical_step * 16);
        if (countdown) {
            vertical_step = -vertical_step;
            if (--countdown <= 0) {
                step++;
                if (step > 32) {
                    step = 32;
                }
                MoveCutsceneSprites(handles, 0, -step);
                countdown = -1;
            } else {
                step = -12;
            }
        } else {
            vertical_step = (short)RandomRange(-2, 1) / 2;
            step = (long)vertical_step * 16;
            MoveCutsceneSprites(handles, (long)horizontal_step * 16, -step);
        }
        y -= step;
        horizontal_step = -horizontal_step;
    } while (y > -960);
    WaitForVBlank();
    DeleteEruptionEffect();
    DeleteCutsceneSprites(handles);
    GEMSStopSong(80);
    return 0;
}
