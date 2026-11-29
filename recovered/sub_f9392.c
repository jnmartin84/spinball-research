#include "bonus_board_collisions.h"

void CollideBallWithCapsuleGuard(struct BonusMotion *motion)
{
    register struct BonusMotion *source;
    void (*animate)(struct BonusObject *, const void *);
    struct BonusObject *objects;
    register long horizontal;
    register long dx;
    register long dy;
    register long vertical;
    unsigned long distance;
    long pixel_distance;
    short angle;

    objects = bonus_objects;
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
    horizontal = (long)((unsigned long)motion->velocity_x -
                        (unsigned long)source->velocity_x);
    vertical = (long)((unsigned long)motion->velocity_y -
                      (unsigned long)source->velocity_y);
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
    vertical = (long)((unsigned long)(dy >> 8) * (unsigned long)(vertical >> 8)) /
               (pixel_distance * pixel_distance);
    *(unsigned long *)&motion->velocity_x -=
        (unsigned long)horizontal * 2UL - (unsigned long)(horizontal >> 4);
    *(unsigned long *)&motion->velocity_y -=
        (unsigned long)vertical * 2UL - (unsigned long)(vertical >> 4);
    PlaySong(53);
    if (!bonus_tilted) {
        angle = GetBonusVectorAngle(dx, dy);
        if (angle < 20 || angle > 160) {
            *(unsigned long *)&motion->velocity_x -=
                (unsigned long)(dx / 10 + ((long)(short)RandomNext() >> 8));
            *(unsigned long *)&motion->velocity_y -=
                (unsigned long)(dy / 10 + ((long)(short)RandomNext() >> 8));
        }
        if (motion->phase == 7) {
            source->hits += 3;
            switch ((long)source->phase) {
            case 0:
            case 1:
            case 4:
            case 6:
                animate(&objects[7], bonus_pod_hit_left);
                animate(&objects[8], bonus_robotnik_hit);
                source->timer = 60;
                source->phase = 5;
                PlaySong(44);
                break;
            case 2:
            case 3:
            case 7:
                animate(&objects[7], bonus_pod_hit_right);
                animate(&objects[8], bonus_robotnik_hit);
                source->timer = 60;
                source->phase = 5;
                PlaySong(118);
                break;
            }
        } else {
            ++source->hits;
        }
        *(unsigned long *)&bonus_stage_score += 3000UL;
        PlaySong(47);
    }
    motion->phase = 0;
}
