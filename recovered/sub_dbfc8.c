#include "player.h"

extern short maximum_player_speed;
extern long player_gravity;
extern long SignedMultiply(short x, short y);
extern unsigned long SquareRoot(unsigned long value);
extern short Sine(short angle);
extern short Cosine(short angle);
extern short FixedRatio(short numerator, short denominator);
extern long MulFixed14(long value, short factor);
extern long MulFixed16(long x, long y);

void LaunchPlayer(short strength, short angle)
{
    struct Player *player;
    long (*multiply)(short, short) = SignedMultiply;
    long maximum_y;
    long projected_y;
    short sine;
    short cosine;

    player = (struct Player *)((unsigned char *)&players
        + (short)(current_player * sizeof(struct Player)));
    maximum_y = (unsigned long)(long)(short)SquareRoot(
        multiply(19190, (short)strength)) << 8;
    sine = Sine((short)angle);
    cosine = Cosine((short)angle);
    projected_y = (unsigned long)multiply(maximum_player_speed, sine) << 2;
    if (maximum_y > projected_y) {
        /* Preserve NEG.L when the shifted product is 0x80000000. */
        player->velocity_y.value = (long)-(unsigned long)projected_y;
        player->velocity_x.value =
            (unsigned long)multiply(maximum_player_speed, cosine) << 2;
        player_gravity = MulFixed16(projected_y, projected_y)
            / ((long)(short)strength * 2);
    } else {
        player->velocity_y.value = -maximum_y;
        if (cosine < sine) {
            player->velocity_x.value = MulFixed14(maximum_y,
                FixedRatio(cosine, sine));
        } else {
            player->velocity_x.value = MulFixed16(maximum_y,
                ((long)cosine * 65536L) / (long)sine);
        }
    }
    player->angle = -(short)angle;
}
