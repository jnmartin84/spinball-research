#include "bonus_board_collisions.h"

/* Longword sums/products wrap before their signed tests and shifts, as in
 * the original instructions. Keep the existing loop and RNG call order. */

void CollideBallWithPatrollers(struct BonusMotion *motion)
{
    register struct BonusMotion *source;
    long (*random_value)(void);
    void (*song)(short);
    register long horizontal;
    register long dx;
    register long dy;
    register long vertical;
    unsigned long distance;
    long pixel_distance;
    long index;

    random_value = RandomNext;
    song = PlaySong;
    source = &BONUS_SELECTED(bonus_spawn_1);
    index = 0;
    do {
        if (source->state < 0) {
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
        if (pixel_distance > 43) {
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
        if (!bonus_tilted) {
            vertical = GetBonusVectorAngle(dx, dy);
            if (vertical < 20 || vertical > 160) {
                *(unsigned long *)&motion->velocity_x -= (unsigned long)(dx / 10 + ((long)(short)random_value() >> 8));
                *(unsigned long *)&motion->velocity_y -= (unsigned long)(dy / 10 + ((long)(short)random_value() >> 8));
            } else {
                *(unsigned long *)&motion->velocity_x -= (unsigned long)(dx / 20 + ((long)(short)random_value() >> 8));
                *(unsigned long *)&motion->velocity_y -= (unsigned long)(dy / 20 + ((long)(short)random_value() >> 8));
            }
            ++source->hits;
            if (source->hits % 3) {
                *(unsigned long *)&bonus_stage_score += (unsigned long)(3000);
            } else {
                *(unsigned long *)&bonus_stage_score += (unsigned long)(5000);
            }
            song(47);
            song(52);
            SetBonusAnimation(source->object, bonus_patroller_animation);
            SpawnBonusHitSpark(motion->object->x + 128, motion->object->y + 121);
        }
        motion->phase = 0;
next_target:
        index++;
        source++;
    } while (index < 2);
}
