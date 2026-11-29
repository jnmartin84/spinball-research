#include "bonus_board_collisions.h"

void CheckRoboFaceDropTargets(register struct BonusMotion *motion)
{
    unsigned long *score;
    short *targets;
    void (*song)(short);
    short distance;

    song = PlaySong;
    targets = &bonus_target_count;
    score = (unsigned long *)&bonus_stage_score;
    if (!bonus_tilted && motion->y.parts.integer > 384) {
        distance = motion->x.parts.integer - 146;
        if (distance < 0) {
            distance = -distance;
        }
        if (distance < 35 && !(*targets & 1)) {
            SetBonusAnimation(&bonus_objects[5], bonus_drop_target_hit);
            song(92);
            *score += 1000UL;
            song(47);
            *targets |= 1;
        }
        if (distance > 65 && distance < 135) {
            if (motion->x.parts.integer > 146) {
                if (!(*targets & 2)) {
                    SetBonusAnimation(&bonus_objects[9], bonus_drop_target_hit);
                    song(92);
                    *score += 1000UL;
                    song(47);
                    *targets |= 2;
                }
            } else if (!(*targets & 4)) {
                SetBonusAnimation(&bonus_objects[7], bonus_drop_target_hit);
                song(92);
                *score += 1000UL;
                song(47);
                *targets |= 4;
            }
        }
    }
}
