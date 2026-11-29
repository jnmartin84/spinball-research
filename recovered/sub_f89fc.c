#include "bonus_board_collisions.h"

void CollideBallWithMarchers(struct BonusMotion *motion)
{
    register struct BonusMotion *source;
    short *completed;
    void (*song)(short);
    register long horizontal;
    register long dx;
    register long dy;
    register long vertical;
    unsigned long distance;
    long pixel_distance;
    long index;

    song = PlaySong;
    completed = &bonus_destroyed_count;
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
            distance += vertical >> 2;
            distance += horizontal;
        } else {
            distance = horizontal >> 4;
            distance += horizontal >> 2;
            distance += vertical;
        }
        pixel_distance = (long)distance >> 16;
        if (pixel_distance > 21) {
            goto next_target;
        }
        horizontal = (long)((unsigned long)motion->velocity_x -
                        (unsigned long)source->velocity_x);
        vertical = (long)((unsigned long)motion->velocity_y -
                      (unsigned long)source->velocity_y);
        vertical = (long)((unsigned long)(dx >> 8) * (unsigned long)(horizontal >> 8) +
                          (unsigned long)(dy >> 8) * (unsigned long)(vertical >> 8));
        if (vertical <= 0) {
            goto next_target;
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
        if (!bonus_tilted) {
            *(unsigned long *)&motion->velocity_x -=
                (unsigned long)(dx / 8 + ((long)(short)RandomNext() >> 8));
            *(unsigned long *)&motion->velocity_y -=
                (unsigned long)(dy / 8 + ((long)(short)RandomNext() >> 8));
            ++source->hits;
            if (source->hits == 4) {
                SpawnBonusExplosion(source->object->x + 128, source->object->y + 113);
                source->state = -1;
                song(120);
                song(106);
                *(unsigned long *)&bonus_stage_score +=
                    (unsigned long)BONUS_BOARD_WORD(bonus_target_break_scores, *completed);
                song(47);
                PrintBonusStageMsg(BONUS_BOARD_WORD(bonus_target_break_messages, (*completed)++));
                if (*completed == 8) {
                    GEMSStopSong(97);
                }
            } else {
                SpawnBonusHitSpark(source->object->x + 128, source->object->y + 113);
                song(117);
                *(unsigned long *)&bonus_stage_score +=
                    (unsigned long)BONUS_BOARD_WORD(bonus_target_hit_scores, *completed);
                song(47);
            }
        }
        motion->phase = 0;
next_target:
        index++;
        source++;
    } while (index < 8);
}
