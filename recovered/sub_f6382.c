#include "bonus_message.h"

void UpdateBonusTableShake(void)
{
    struct BonusVelocity *velocity;
    long index;
    short random;

    switch ((long)bonus_shake_phase) {
    case 1:
        bonus_shake_phase++;
        bonus_shake_offset = 4;
        PlaySong(121);
        break;
    case 2:
        bonus_shake_phase++;
        bonus_shake_offset = 0;
        for (index = 0, velocity = bonus_velocities;
             index < bonus_ball_count; velocity++, index++) {
            random = RandomNext();
            /* ADD.L wraps the stored velocity; the signed impulse fits in long. */
            *(unsigned long *)&velocity->value +=
                (unsigned long)((random < 0 ? -65536L : 65536L) + (long)random * 4);
        }
        PlaySong(121);
        break;
    case 3:
        bonus_shake_phase++;
        bonus_shake_offset = -4;
        PlaySong(121);
        break;
    case 4:
        bonus_shake_phase++;
        bonus_shake_offset = 0;
        break;
    case 5:
        break;
    }
}
