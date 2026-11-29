#include "collide.h"

extern short collision_contact_x;
extern short GetSurfaceEdgeAngle(struct Player *player, short *contact_x);
extern long abs(long value);
extern void SetPlayerAirborne(void);

void HandleSurfaceEdge(struct Player *player)
{
    short angle;
    short side;
    long (*absolute)(long);
    void (*animate)(unsigned char, unsigned char);

    animate = SetPlayerAnimation;
    absolute = abs;
    angle = GetSurfaceEdgeAngle(player, &collision_contact_x);
    if (angle == 0) {
        return;
    }
    side = player->sprite->flags & 0x4000;
    if (angle < 0) {
        if ((unsigned long)absolute(angle) > 0x2000UL
            && (unsigned long)absolute(angle) < 0x6000UL) {
            player->state.bytes.low = 8;
            animate(20, 10);
            player->current_x.parts.fraction = 0;
            player->current_x.parts.integer = (short)(side ? 14 : -14)
                                              + collision_contact_x;
            RoundPlayerPosition(player);
        } else {
            player->state.flags = 0x1009;
            player_timer = 30;
        }
    } else if ((unsigned long)absolute(player->velocity_x.value) <= 0x10000UL) {
        if ((angle <= 0x4000 && !side) || (angle > 0x4000 && side)) {
            animate(2, 10);
        } else {
            animate(1, 10);
        }
        player->current_x.parts.integer = collision_contact_x;
        player->current_x.parts.fraction = 0;
        RoundPlayerPosition(player);
        player->state.bytes.low = 12;
        player_timer = 180;
    } else {
        SetPlayerAirborne();
    }
}
