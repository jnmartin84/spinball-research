#include "bonus_paddle_animation.h"

void AnimateBonusPaddles(void)
{
    register struct BonusMotion *motion;
    register long *count;
    short *left_phase;
    short *right_phase;

    count = &bonus_ball_count;
    motion = bonus_all_motion;
    right_phase = &bonus_right_paddle_phase;
    left_phase = &bonus_left_paddle_phase;

    if (bonus_right_paddle_trigger && !*right_phase) {
        *right_phase = 1;
    }

    switch ((long)*right_phase) {
    case 1:
        PlaySong(76);
        /* Fall through to the first animation frame. */
    case 13:
        motion[*count + 5].object->description = bonus_paddle_frame1;
        ++*right_phase;
        bonus_right_paddle_frame = 1;
        break;
    case 2:
    case 12:
        motion[*count + 5].object->description = bonus_paddle_frame2;
        ++*right_phase;
        bonus_right_paddle_frame = 2;
        break;
    case 3:
    case 11:
        motion[*count + 5].object->description = bonus_paddle_frame3;
        ++*right_phase;
        bonus_right_paddle_frame = 3;
        break;
    case 4:
    case 10:
        motion[*count + 5].object->description = bonus_paddle_frame4;
        ++*right_phase;
        bonus_right_paddle_frame = 4;
        break;
    case 5:
        motion[*count + 5].object->description = bonus_paddle_frame5;
        ++*right_phase;
        bonus_right_paddle_frame = 5;
        break;
    case 6:
        ++*right_phase;
        bonus_right_paddle_frame = 6;
        break;
    case 7:
    case 8:
advance_right:
        ++*right_phase;
        break;
    case 9:
        if (bonus_tilted) {
            goto advance_right;
        }
        if (!bonus_right_paddle_trigger) {
            ++*right_phase;
        }
        break;
    case 14:
        motion[*count + 5].object->description = bonus_paddle_idle;
        *right_phase = 0;
        bonus_right_paddle_frame = 0;
        break;
    }
    bonus_right_paddle_trigger = 0;

    if (bonus_left_paddle_trigger && !*left_phase) {
        *left_phase = 1;
    }

    switch ((long)*left_phase) {
    case 1:
        PlaySong(76);
        /* Fall through to the first animation frame. */
    case 13:
        motion[*count + 4].object->description = bonus_paddle_frame1;
        ++*left_phase;
        bonus_left_paddle_frame = 1;
        break;
    case 2:
    case 12:
        motion[*count + 4].object->description = bonus_paddle_frame2;
        ++*left_phase;
        bonus_left_paddle_frame = 2;
        break;
    case 3:
    case 11:
        motion[*count + 4].object->description = bonus_paddle_frame3;
        ++*left_phase;
        bonus_left_paddle_frame = 3;
        break;
    case 4:
    case 10:
        motion[*count + 4].object->description = bonus_paddle_frame4;
        ++*left_phase;
        bonus_left_paddle_frame = 4;
        break;
    case 5:
        motion[*count + 4].object->description = bonus_paddle_frame5;
        ++*left_phase;
        bonus_left_paddle_frame = 5;
        break;
    case 6:
        ++*left_phase;
        bonus_left_paddle_frame = 6;
        break;
    case 7:
    case 8:
        ++*left_phase;
        break;
    case 9:
        if (!bonus_left_paddle_trigger) {
            ++*left_phase;
        }
        break;
    case 14:
        motion[*count + 4].object->description = bonus_paddle_idle;
        *left_phase = 0;
        bonus_left_paddle_frame = 0;
        break;
    }
    bonus_left_paddle_trigger = 0;
}
