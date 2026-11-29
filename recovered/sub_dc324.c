#include "player.h"

extern short maximum_player_speed;
extern long abs(long value);
extern short Cosine(short angle);
extern short Sine(short angle);
extern long SignedMultiply(short x, short y);

void ClampPlayerSpeed(register short minimum_speed)
{
    struct Player *player = (struct Player *)((unsigned char *)&players
        + (short)(current_player * sizeof(struct Player)));
    register long absolute_x;
    register long absolute_y;
    register short speed;
    long y_hand;
    long x_hand;

    absolute_x = abs(player->velocity_x.value);
    absolute_y = abs(player->velocity_y.value);
    if (absolute_y < absolute_x) {
        player->speed.value = (long)((unsigned long)absolute_x + (unsigned long)(absolute_y >> 2));
    } else {
        player->speed.value = (long)((unsigned long)absolute_y + (unsigned long)(absolute_x >> 2));
    }
    speed = maximum_player_speed;
    if (speed > (y_hand = absolute_y, absolute_y = y_hand, x_hand = absolute_x, absolute_x = x_hand, player->speed.parts.integer)) {
        if ((speed = minimum_speed) <= player->speed.parts.integer) {
            return;
        }
    }
    player->velocity_x.value = (unsigned long)SignedMultiply(
        speed, Cosine(player->angle)) << 2;
    player->velocity_y.value = (unsigned long)SignedMultiply(
        speed, Sine(player->angle)) << 2;
    player->speed.parts.integer = speed;
    player->speed.parts.fraction = 0;
}
