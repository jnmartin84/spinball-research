#include "bonus_board_collisions.h"

/* Preserve original longword wrap before signed tests, shifts and division.
 * An unsigned distance accumulator retains the register compound additions.
 * Word counters, interfaces and the sequenced horizontal/vertical RNG calls
 * are unchanged. */

void CollideBallWithCentralCage(register struct BonusMotion *motion)
{
    register struct BonusMotion *source;
    struct BonusObject *objects;
    register struct BonusObject *spawn;
    register long horizontal;
    register long dx;
    register long dy;
    register long vertical;
    unsigned long distance;
    long pixel_distance;

    objects = bonus_objects;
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
        distance += (unsigned long)(vertical >> 2);
        distance += (unsigned long)(horizontal);
    } else {
        distance = horizontal >> 4;
        distance += (unsigned long)(horizontal >> 2);
        distance += (unsigned long)(vertical);
    }
    pixel_distance = (long)distance >> 16;
    if (pixel_distance > 72) {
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
        /* Sequence each horizontal response before its vertical response. */
        *(unsigned long *)&motion->velocity_y -= (vertical < 20 || vertical > 160)
            ? (*(unsigned long *)&motion->velocity_x -=
                 (unsigned long)(dx / 8 + ((long)(short)RandomNext() >> 8)),
               dy / 8 + ((long)(short)RandomNext() >> 8))
            : (*(unsigned long *)&motion->velocity_x -=
                 (unsigned long)(dx / 20 + ((long)(short)RandomNext() >> 8)),
               dy / 20 + ((long)(short)RandomNext() >> 8));
        PlaySong(53);
        ++source->hits;
        switch ((long)source->hits) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
            objects[5].animation = bonus_cage_panel_1_hit;
            objects[5].frame = 0;
            *(unsigned long *)&bonus_stage_score += (unsigned long)(3000);
            PlaySong(47);
            break;
        case 10:
            objects[5].animation = bonus_cage_panel_1_broken;
            objects[5].frame = 0;
            *(unsigned long *)&bonus_stage_score += (unsigned long)(3000);
            PlaySong(47);
            PlaySong(106);
            break;
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
            objects[4].animation = bonus_cage_panel_2_hit;
            objects[4].frame = 0;
            *(unsigned long *)&bonus_stage_score += (unsigned long)(3000);
            PlaySong(47);
            break;
        case 16:
            objects[4].animation = bonus_cage_panel_2_broken;
            objects[4].frame = 0;
            *(unsigned long *)&bonus_stage_score += (unsigned long)(3000);
            PlaySong(47);
            PlaySong(106);
            break;
        case 17:
        case 18:
        case 19:
            objects[3].animation = bonus_cage_panel_3_hit;
            objects[3].frame = 0;
            *(unsigned long *)&bonus_stage_score += (unsigned long)(3000);
            PlaySong(47);
            break;
        case 20:
            objects[3].animation = bonus_cage_panel_3_broken;
            objects[3].frame = 0;
            *(unsigned long *)&bonus_stage_score += (unsigned long)(3000);
            PlaySong(47);
            PlaySong(106);
            break;
        case 21:
        case 22:
        case 23:
            objects[2].animation = bonus_cage_panel_4_hit;
            objects[2].frame = 0;
            *(unsigned long *)&bonus_stage_score += (unsigned long)(8000);
            PlaySong(47);
            break;
        case 24:
            objects[2].animation = bonus_cage_panel_4_broken;
            objects[2].frame = 0;
            *(unsigned long *)&bonus_stage_score += (unsigned long)(8000);
            PlaySong(47);
            PlaySong(106);
            break;
        case 25:
        case 26:
            objects[1].animation = bonus_cage_panel_5_hit;
            objects[1].frame = 0;
            *(unsigned long *)&bonus_stage_score += (unsigned long)(8000);
            PlaySong(47);
            break;
        case 27:
            objects[1].animation = bonus_cage_panel_5_broken;
            objects[1].frame = 0;
            *(unsigned long *)&bonus_stage_score += (unsigned long)(20000);
            PlaySong(47);
            PrintBonusStageMsg(34);
            PlaySong(106);
            break;
        case 34:
            (spawn = &objects[1])->next = 0;
            vertical = 0;
            source = &BONUS_SELECTED(bonus_spawn_1);
            do {
                source->state = -1;
                source++;
                vertical++;
            } while (vertical < 8);
            motion->state = -1;
            SetBonusAnimation(spawn, bonus_cage_destruction);
            *(unsigned long *)&bonus_stage_score += (unsigned long)(300000);
            PlaySong(47);
            PrintBonusStageMsg(35);
            PlaySong(107);
            PlaySong(65);
            PlaySong(65);
            break;
        }
    }
    motion->phase = 0;
}
