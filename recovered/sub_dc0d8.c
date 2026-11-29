#include "camera.h"

void StartCameraPan(short x, short y, short frames)
{
    struct Player *player;
    short target;

    player = (struct Player *)((unsigned char *)&players
        + (short)(current_player * sizeof(struct Player)));
    camera_step_x.value = 0;
    if (x >= 0) {
        camera_step_x.parts.integer = player->integer_x - x - camera_x;
        target = camera_step_x.parts.integer + camera_x;
        if (target < camera_min_x) {
            camera_step_x.parts.integer = camera_min_x - camera_x;
        } else if (target > camera_max_x) {
            camera_step_x.parts.integer = camera_max_x - camera_x;
        }
        camera_step_x.value /= frames;
    }
    camera_step_y.value = 0;
    if (y >= 0) {
        camera_step_y.parts.integer = player->integer_y - y - camera_y;
        target = camera_step_y.parts.integer;
        if ((target += camera_y) < 0) {
            camera_step_y.parts.integer = -camera_y;
        } else if (target > camera_max_y) {
            camera_step_y.parts.integer = camera_max_y - camera_y;
        }
        camera_step_y.value /= frames;
    }
    camera_position_x.parts.integer = camera_x;
    camera_position_y.parts.integer = camera_y;
    camera_position_x.parts.fraction = 0;
    camera_position_y.parts.fraction = 0;
    camera_steps = frames;
}
