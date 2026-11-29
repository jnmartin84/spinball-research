#include "bonus_motion.h"

void UpdateBonusBallPhysics(struct BonusMotion *motion)
{
    long drag;

    *(unsigned long *)&motion->velocity_y -= 0xC00UL;
    drag = (long)(short)(motion->velocity_y >> 8) *
           (long)(short)(motion->velocity_y >> 8);
    if (motion->velocity_y < 0) {
        drag = -drag;
    }
    drag >>= 12;
    motion->velocity_y -= drag;

    drag = (long)(short)(motion->velocity_x >> 8) *
           (long)(short)(motion->velocity_x >> 8) + 32;
    if (motion->velocity_x < 0) {
        drag = -drag;
    }
    drag >>= 12;
    motion->velocity_x -= drag;

    if (motion->velocity_x > 0x80000L) {
        motion->velocity_x = 0x80000L;
    }
    if (motion->velocity_y > 0x80000L) {
        motion->velocity_y = 0x80000L;
    }
    if (motion->velocity_x < -0x80000L) {
        motion->velocity_x = -0x80000L;
    }
    if (motion->velocity_y < -0x80000L) {
        motion->velocity_y = -0x80000L;
    }
    *(unsigned long *)&motion->x.value += (unsigned long)motion->velocity_x;
    *(unsigned long *)&motion->y.value += (unsigned long)motion->velocity_y;

    if (motion->y.parts.integer > 389 && motion->velocity_y > 0) {
        motion->velocity_y = -(motion->velocity_y * 3) / 4;
        motion->y.parts.integer = 389;
        motion->phase = 0;
        PlaySong(121);
    }
    if (motion->x.parts.integer > 281 && motion->velocity_x > 0) {
        if (motion->velocity_x > 0) {
            motion->velocity_x = -(motion->velocity_x * 3) / 4;
            motion->x.parts.integer = 281;
            motion->phase = 0;
            PlaySong(121);
        }
    }
    if (motion->x.parts.integer < 11 && motion->velocity_x < 0) {
        if (motion->velocity_x < 0) {
            motion->velocity_x = -(motion->velocity_x * 3) / 4;
            motion->x.parts.integer = 11;
            motion->phase = 0;
            PlaySong(121);
        }
    }
}
