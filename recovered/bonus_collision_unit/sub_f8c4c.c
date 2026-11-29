#include "bonus_board_collisions.h"

/* Longword sums/products wrap before their signed tests and shifts, as in
 * the original instructions. Keep the existing loop and RNG call order. */

void CollideBallWithCapsules(register struct BonusMotion *motion)
{
    register struct BonusMotion *source;
    register const void **animation;
    void (*song)(short);
    register long horizontal;
    register long dx;
    register long dy;
    register long vertical;
    unsigned long distance;
    long pixel_distance;
    long index;

    song = PlaySong;
    source = &BONUS_SELECTED(bonus_spawn_1);
    index = 0;
    animation = bonus_target_reward_animations;
    while (index < 7) {
        if (source->state < 0 || source->phase) {
            goto next_target;
        }
        dx = (long)((unsigned long)source->x.value - (unsigned long)motion->x.value);
        horizontal = dx < 0 ? (long)-(unsigned long)dx : dx;
        dy = (long)((unsigned long)source->y.value - (unsigned long)motion->y.value);
        vertical = dy < 0 ? (long)-(unsigned long)dy : dy;
        if (horizontal > vertical) {
            distance = vertical >> 4;
            distance += (unsigned long)(vertical >> 2);
            distance += (unsigned long)(horizontal);
        } else {
            distance = horizontal >> 4;
            distance += (unsigned long)(horizontal >> 2);
            distance += (unsigned long)(vertical);
        }
        pixel_distance = (long)distance >> 16;
        if (pixel_distance > 21) {
            goto next_target;
        }
        horizontal = motion->velocity_x;
        vertical = motion->velocity_y;
        vertical = (long)((unsigned long)(dx >> 8) * (unsigned long)(horizontal >> 8) +
                          (unsigned long)(dy >> 8) * (unsigned long)(vertical >> 8));
        if (vertical <= 0) {
            goto next_target;
        }
        if (!pixel_distance) {
            pixel_distance = 1;
        }
        horizontal = ((long)((unsigned long)(dx >> 8) * (unsigned long)(vertical >> 8))) /
                     (pixel_distance * pixel_distance);
        vertical = ((long)((unsigned long)(dy >> 8) * (unsigned long)(vertical >> 8))) /
                   (pixel_distance * pixel_distance);
        *(unsigned long *)&motion->velocity_x -=
            (unsigned long)horizontal * 2UL - (unsigned long)(horizontal >> 4);
        *(unsigned long *)&motion->velocity_y -=
            (unsigned long)vertical * 2UL - (unsigned long)(vertical >> 4);
        motion->phase = 0;
        if (!bonus_tilted) {
            *(unsigned long *)&motion->velocity_x -= (unsigned long)(dx / 10 + ((long)(short)RandomNext() >> 8));
            *(unsigned long *)&motion->velocity_y -= (unsigned long)(dy / 10 + ((long)(short)RandomNext() >> 8));
            *(unsigned long *)&bonus_stage_score += (unsigned long)(1000);
            song(47);
            song(121);
            switch ((long)++source->object->delay) {
            case 1:
                SetBonusAnimation(source->object, bonus_capsule_hit_1);
                break;
            case 2:
                SetBonusAnimation(source->object, bonus_capsule_hit_2);
                break;
            case 3:
                SpawnBonusExplosion(source->object->x + 128, source->object->y + 113);
                SetBonusAnimation(source->object, *animation);
                ++bonus_run_state;
                song(106);
                song(65);
                PrintBonusStageMsg(BONUS_BOARD_WORD(bonus_target_reward_messages, bonus_reward_index));
                *(unsigned long *)&bonus_stage_score += (unsigned long)(BONUS_BOARD_WORD(bonus_target_reward_scores, bonus_reward_index));
                song(47);
                source->phase = index + 1;
                break;
            }
        }
next_target:
        animation++;
        index++;
        source++;
    }
}
