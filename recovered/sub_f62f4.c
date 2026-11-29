#include "bonus_message.h"

void UpdateCornerEyes(void)
{
    register struct Sprite **tracked;
    struct BonusMarker *markers = bonus_corner_eyes;
    short *left_x;
    short *right_x = &markers[1].x;

    left_x = &markers[0].x;

    if ((*(tracked = &bonus_tracked_sprite))->y < 125) {
        markers[0].y = 42;
        markers[1].y = 42;
    } else if ((*tracked)->y < 175) {
        markers[0].y = 43;
        markers[1].y = 43;
    } else {
        markers[0].y = 44;
        markers[1].y = 44;
    }
    if ((*tracked)->x < 90) {
        *left_x = 32;
        *right_x = 286;
    } else if ((*tracked)->x < 230) {
        *left_x = 33;
        *right_x = 287;
    } else {
        *left_x = 34;
        *right_x = 288;
    }
}
