#include "bonus_collision.h"

/* Keep the original 32-bit wrap before signed comparisons and divisions.
 * Signed/unsigned counterpart lvalues preserve the original memory updates.
 * Word counters and inferred object/index contracts are unchanged. */

void CollideBallWithRoboFace(struct BonusMotion *motion)
{
    register struct BonusMotion *source = &BONUS_SELECTED(bonus_collision_sources);
    short *hits;
    /* Components successively hold magnitudes, relative velocity and impulse. */
    register long horizontal;
    register long dx;
    register long dy;
    register long vertical;
    unsigned long distance;
    long pixel_distance;

    if (source->state < 0) {
        return;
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
    if (pixel_distance > 76) {
        return;
    }
    horizontal = (long)((unsigned long)motion->velocity_x -
                        (unsigned long)source->velocity_x);
    vertical = motion->velocity_y;
    vertical = (long)((unsigned long)(dx >> 8) * (unsigned long)(horizontal >> 8) +
                      (unsigned long)(dy >> 8) * (unsigned long)(vertical >> 8));
    if (vertical <= 0) {
        return;
    }
    if (!pixel_distance) {
        pixel_distance = 1;
    }
    horizontal = ((long)((unsigned long)(dx >> 8) * (unsigned long)(vertical >> 8))) /
                 (pixel_distance * pixel_distance);
    vertical = ((long)((unsigned long)(dy >> 8) * (unsigned long)(vertical >> 8))) / (pixel_distance * pixel_distance);
    *(unsigned long *)&motion->velocity_x -=
        (unsigned long)horizontal * 2UL - (unsigned long)(horizontal >> 4);
    *(unsigned long *)&motion->velocity_y -=
        (unsigned long)vertical * 2UL - (unsigned long)(vertical >> 4);
    motion->phase = 0;
    if (bonus_tilted || bonus_collision_latch) {
        return;
    }
    bonus_collision_cooldown = 4;
    vertical = GetBonusVectorAngle(dx, dy);
    if (vertical < 20 || vertical > 160) {
        *(unsigned long *)&motion->velocity_x -=
            (unsigned long)(dx / 10 + ((long)(short)RandomNext() >> 8));
        *(unsigned long *)&motion->velocity_y -=
            (unsigned long)(dy / 10 + ((long)(short)RandomNext() >> 8));
        *(unsigned long *)&bonus_stage_score += (unsigned long)(1000);
        PlaySong(47);
        PlaySong(56);
    } else if (dy < 0x3C0000L) {
        if (dx < 0) {
            if (bonus_upper_left_hits <= 2) {
                bonus_collision_cooldown = 15;
                bonus_collision_latch = 1;
                if (bonus_upper_left_hits < 2) {
                    bonus_objects[3].attributes |= 0x800;
                    SetBonusAnimation(&bonus_objects[3], bonus_upper_tooth_hit);
                    *(unsigned long *)&bonus_stage_score += (unsigned long)(2000);
                    PlaySong(47);
                    PrintBonusStageMsg(1);
                    PlaySong(42);
                    bonus_collision_cooldown = 15;
                } else {
                    SetBonusAnimation(&bonus_objects[3], bonus_upper_tooth_break);
                    SpawnBonusExplosion(bonus_objects[3].x + 128, bonus_objects[3].y + 128);
                    *(unsigned long *)&bonus_stage_score += (unsigned long)(BONUS_SCORE(bonus_target_scores));
                    PlaySong(47);
                    PrintBonusStageMsg(BONUS_TARGET_MESSAGE);
                    bonus_completed_targets++;
                    PlaySong(43);
                    PlaySong(106);
                    PlaySong(44);
                    bonus_collision_cooldown = 25;
                }
            } else {
                motion->phase = 1;
                motion->x.value = -0x2000000L;
                motion->timer = 45;
                source->phase = 6;
                source->timer = 45;
                *(unsigned long *)&bonus_stage_score += (unsigned long)(BONUS_SCORE(bonus_capture_scores));
                PlaySong(47);
                PrintBonusStageMsg(5);
                PlaySong(45);
            }
            bonus_upper_left_hits++;
        } else {
            if (bonus_upper_right_hits <= 2) {
                bonus_collision_latch = 1;
                if (bonus_upper_right_hits < 2) {
                    bonus_objects[2].attributes &= 0xF7FF;
                    SetBonusAnimation(&bonus_objects[2], bonus_upper_tooth_hit);
                    *(unsigned long *)&bonus_stage_score += (unsigned long)(2000);
                    PlaySong(47);
                    PrintBonusStageMsg(1);
                    PlaySong(42);
                    bonus_collision_cooldown = 15;
                } else {
                    SetBonusAnimation(&bonus_objects[2], bonus_upper_tooth_break);
                    SpawnBonusExplosion(bonus_objects[2].x + 128, bonus_objects[2].y + 128);
                    *(unsigned long *)&bonus_stage_score += (unsigned long)(BONUS_SCORE(bonus_target_scores));
                    PlaySong(47);
                    PrintBonusStageMsg(BONUS_TARGET_MESSAGE);
                    bonus_completed_targets++;
                    PlaySong(43);
                    PlaySong(106);
                    PlaySong(44);
                    bonus_collision_cooldown = 25;
                }
            } else {
                motion->phase = 4;
                motion->x.value = -0x2000000L;
                motion->timer = 45;
                source->phase = 4;
                source->timer = 45;
                *(unsigned long *)&bonus_stage_score += (unsigned long)(BONUS_SCORE(bonus_capture_scores));
                PlaySong(47);
                PrintBonusStageMsg(5);
                PlaySong(45);
            }
            bonus_upper_right_hits++;
        }
    } else {
        if (dx < 0) {
            if (*(hits = &bonus_objects[1].delay) <= 2) {
                bonus_collision_latch = 1;
                if (*hits < 2) {
                    bonus_objects[1].attributes |= 0x800;
                    SetBonusAnimation(&bonus_objects[1], bonus_lower_tooth_hit);
                    *(unsigned long *)&bonus_stage_score += (unsigned long)(2000);
                    PlaySong(47);
                    PrintBonusStageMsg(1);
                    PlaySong(42);
                    bonus_collision_cooldown = 15;
                } else {
                    SetBonusAnimation(&bonus_objects[1], bonus_lower_tooth_break);
                    SpawnBonusExplosion(bonus_objects[1].x + 128, bonus_objects[1].y + 128);
                    *(unsigned long *)&bonus_stage_score += (unsigned long)(BONUS_SCORE(bonus_target_scores));
                    PlaySong(47);
                    PrintBonusStageMsg(BONUS_TARGET_MESSAGE);
                    bonus_completed_targets++;
                    PlaySong(43);
                    PlaySong(106);
                    PlaySong(44);
                    bonus_collision_cooldown = 25;
                }
            } else {
                motion->phase = 2;
                motion->x.value = -0x2000000L;
                motion->timer = 45;
                source->phase = 6;
                source->timer = 45;
                *(unsigned long *)&bonus_stage_score += (unsigned long)(BONUS_SCORE(bonus_capture_scores));
                PlaySong(47);
                PrintBonusStageMsg(5);
                PlaySong(45);
            }
            bonus_objects[1].delay++;
        } else {
            if (*(hits = &bonus_objects[0].delay) <= 2) {
                bonus_collision_latch = 1;
                if (*hits < 2) {
                    bonus_objects[0].attributes &= 0xF7FF;
                    SetBonusAnimation(&bonus_objects[0], bonus_lower_tooth_hit);
                    *(unsigned long *)&bonus_stage_score += (unsigned long)(2000);
                    PlaySong(47);
                    PrintBonusStageMsg(1);
                    PlaySong(42);
                    bonus_collision_cooldown = 15;
                } else {
                    SetBonusAnimation(&bonus_objects[0], bonus_lower_tooth_break);
                    SpawnBonusExplosion(bonus_objects[0].x + 128, bonus_objects[0].y + 128);
                    *(unsigned long *)&bonus_stage_score += (unsigned long)(BONUS_SCORE(bonus_target_scores));
                    PlaySong(47);
                    PrintBonusStageMsg(BONUS_TARGET_MESSAGE);
                    bonus_completed_targets++;
                    PlaySong(43);
                    PlaySong(106);
                    PlaySong(44);
                    bonus_collision_cooldown = 25;
                }
            } else {
                motion->phase = 3;
                motion->x.value = -0x2000000L;
                motion->timer = 45;
                source->phase = 4;
                source->timer = 45;
                *(unsigned long *)&bonus_stage_score += (unsigned long)(BONUS_SCORE(bonus_capture_scores));
                PlaySong(47);
                PrintBonusStageMsg(5);
                PlaySong(45);
            }
            bonus_objects[0].delay++;
        }
    }
    if (bonus_completed_targets >= 4) {
        motion->state = -1;
    }
}
