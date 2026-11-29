#include "collide.h"

extern short collision_angle_override;

void SetSlopeOverrideTimer(struct Player *player)
{
    if (player->collision && (player->collision->flags & 0x0800)) {
        if (player->collision->object_index == 53
            || player->collision->object_index == 56) {
            collision_angle_override = 120;
        }
        if (player->collision->object_index == 54
            || player->collision->object_index == 57) {
            collision_angle_override = 30;
        }
    }
}
