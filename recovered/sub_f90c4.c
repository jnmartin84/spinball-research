#include "bonus_board_collisions.h"

void CollideBallWithJackpotTarget(struct BonusMotion *motion)
{
    register struct BonusMotion *source;
    void (*animate)(struct BonusObject *, const void *);
    void (*song)(short);
    register long horizontal;
    register long dx;
    register long dy;
    register long vertical;
    unsigned long distance;
    long pixel_distance;
    long range;

    song = PlaySong;
    animate = SetBonusAnimation;
    source = &BONUS_SELECTED(bonus_collision_sources);
    if (source->state < 0) {
        return;
    }
    dx = (long)((unsigned long)source->x.value - (unsigned long)motion->x.value);
    horizontal = dx < 0 ? (long)-(unsigned long)dx : dx;
    dy = (long)((unsigned long)source->y.value - (unsigned long)motion->y.value);
    vertical = dy < 0 ? (long)-(unsigned long)dy : dy;
    if (horizontal > vertical) {
        distance = vertical >> 4;
        distance += vertical >> 2;
        distance += horizontal;
    } else {
        distance = horizontal >> 4;
        distance += horizontal >> 2;
        distance += vertical;
    }
    pixel_distance = (long)distance >> 16;
    if (pixel_distance > 49) {
        return;
    }
    horizontal = motion->velocity_x;
    vertical = motion->velocity_y;
    vertical = (long)((unsigned long)(dx >> 8) * (unsigned long)(horizontal >> 8) +
                      (unsigned long)(dy >> 8) * (unsigned long)(vertical >> 8));
    if (vertical <= 0) {
        return;
    }
    if (!pixel_distance) {
        pixel_distance = 1;
    }
    horizontal = (long)((unsigned long)(dx >> 8) * (unsigned long)(vertical >> 8)) /
                 (pixel_distance * pixel_distance);
    range = pixel_distance;
    vertical = (long)((unsigned long)(dy >> 8) * (unsigned long)(vertical >> 8)) /
               (range * range);
    *(unsigned long *)&motion->velocity_x -=
        (unsigned long)horizontal * 2UL - (unsigned long)(horizontal >> 4);
    *(unsigned long *)&motion->velocity_y -=
        (unsigned long)vertical * 2UL - (unsigned long)(vertical >> 4);
    if (!bonus_tilted) {
        vertical = GetBonusVectorAngle(dx, dy);
        if (vertical < 20 || vertical > 160) {
            *(unsigned long *)&motion->velocity_x -=
                (unsigned long)(dx / 10 + ((long)(short)RandomNext() >> 8));
            *(unsigned long *)&motion->velocity_y -=
                (unsigned long)(dy / 10 + ((long)(short)RandomNext() >> 8));
        } else {
            *(unsigned long *)&motion->velocity_x -=
                (unsigned long)(dx / 20 + ((long)(short)RandomNext() >> 8));
            *(unsigned long *)&motion->velocity_y -=
                (unsigned long)(dy / 20 + ((long)(short)RandomNext() >> 8));
        }
        SpawnBonusHitSpark(motion->object->x + 128, motion->object->y + 121);
        if (source->hits >= 47) {
            ++source->hits;
            animate(source->object, bonus_crab_destruction);
            *(unsigned long *)&bonus_stage_score += 300000UL;
            song(47);
            song(120);
            PrintBonusStageMsg(4);
            vertical = 0;
            source = bonus_all_motion;
            horizontal = bonus_ball_count;
            while (vertical < horizontal) {
                source->state = -1;
                source++;
                vertical++;
            }
            bonus_balls_remaining = 0;
        } else {
            if (motion->phase) {
                if (source->hits < 45) {
                    source->hits += 3;
                    animate(source->object, bonus_crab_slam);
                } else {
                    source->hits = 47;
                    animate(source->object, bonus_crab_slam_unshield);
                    song(106);
                    song(65);
                }
                PrintBonusStageMsg(15);
            } else {
                ++source->hits;
                if (source->hits == 47) {
                    animate(source->object, bonus_crab_hit_unshield);
                    song(106);
                    song(65);
                } else {
                    animate(source->object, bonus_crab_hit);
                }
            }
            song(53);
            *(unsigned long *)&bonus_stage_score += 10000UL;
            song(47);
        }
    }
    motion->phase = 0;
}
