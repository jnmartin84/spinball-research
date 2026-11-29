#include "bonus_controller.h"

void RunBonusAnimationCommand(volatile signed char command, struct BonusObject *object)
{
    struct BonusObject *objects = bonus_objects;
    register const unsigned short *source;
    register unsigned short *destination;
    register struct BonusObject *first_object;
    long index;

    switch ((long)command) {
    case 0:
        break;
    case 1:
        object->attributes ^= 0x800;
        break;
    case 2:
remove_object:
        if (object->next) {
            object->next->previous = object->previous;
        }
        if (object->previous) {
            object->previous->next = object->next;
        } else {
            BONUS_LIST.head = object->next;
        }
        object->next = 0;
        object->previous = 0;
        if (BONUS_LIST.head == objects + 4) {
            BONUS_MODE.state = 9;
            SetBonusAnimation(objects + 4, bonus_robo_face_destruction);
            PlaySong(107);
        }
        break;
    case 3:
        bonus_jackpot_won = 1;
        break;
    case 4:
        PlaySong(92);
        SpawnBonusExplosion(objects[4].x + ((long)(short)RandomNext() >> 11) +
                  ((long)(short)RandomNext() >> 11) + 128,
                  objects[4].y + ((long)(short)RandomNext() >> 11) +
                  ((long)(short)RandomNext() >> 11) + 103);
        break;
    case 5:
        *(unsigned long *)&bonus_stage_score += 300000UL;
        PlaySong(47);
        break;
    case 6:
        PrintBonusStageMsg(36);
        break;
    case 8:
        object->attributes ^= 0x800;
        /* fall through */
    case 7:
move_first_pair:
        if (object == objects) {
            object->x -= BONUS_STEP(bonus_move_x_a, object->step);
            object->y -= BONUS_STEP(bonus_move_y, object->step);
            if (object->x < 0) {
                goto remove_object;
            }
        } else {
            object->x += BONUS_STEP(bonus_move_x_a, object->step);
            object->y -= BONUS_STEP(bonus_move_y, object->step);
            if (object->x > 320) {
                goto remove_object;
            }
        }
        object->step++;
        break;
    case 10:
        object->attributes ^= 0x800;
        /* fall through */
    case 9:
move_second_pair:
        if (object == objects + 2) {
            object->x -= BONUS_STEP(bonus_move_x_b, object->step);
            object->y -= BONUS_STEP(bonus_move_y, object->step);
            if (object->x < 0) {
                goto remove_object;
            }
        } else {
            object->x += BONUS_STEP(bonus_move_x_b, object->step);
            object->y -= BONUS_STEP(bonus_move_y, object->step);
            if (object->x > 320) {
                goto remove_object;
            }
        }
        object->step++;
        break;
    case 11:
        object->attributes |= 0x8000;
        goto move_second_pair;
    case 12:
        object->attributes |= 0x8000;
        goto move_first_pair;
    case 13:
        object->attributes &= 0x9fff;
        break;
    case 14:
        object->attributes |= 0x6000;
        break;
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
        if (++object->motion->phase > 7) {
            object->motion->phase = 0;
        }
        break;
    case 20:
        object->attributes |= 0x800;
        break;
    case 21:
        object->attributes &= 0xf7ff;
        break;
    case 22:
        object->motion->state = -1;
        break;
    case 23:
        object->x = 0;
        object->y = 0;
        break;
    case 24:
        bonus_run_state = 0;
        bonus_jackpot_won = 1;
        object->motion->state = -1;
        break;
    case 25:
        SpawnBonusExplosion(objects[1].x + ((long)(short)RandomNext() >> 11) +
                  ((long)(short)RandomNext() >> 11) + 128,
                  objects[1].y + ((long)(short)RandomNext() >> 11) +
                  ((long)(short)RandomNext() >> 11) + 103);
        break;
    case 26:
        index = 0;
        source = bonus_palette_original;
        destination = bonus_palette_work;
        do {
            *destination++ = *source++;
            index++;
        } while (index < 16);
        RequestPaletteUpload(3);
        BONUS_SELECTED(bonus_spawn_1).state = 8;
        BONUS_SELECTED(bonus_spawn_1).x.value = 0x920000L;
        BONUS_SELECTED(bonus_spawn_1).y.value = 0x12c0000L;
        BONUS_SELECTED(bonus_spawn_1).velocity_x = 0;
        BONUS_SELECTED(bonus_spawn_1).velocity_y = 0;
        BONUS_SELECTED(bonus_spawn_1).object = first_object = objects + 2;
        BONUS_SELECTED(bonus_spawn_1).timer = 0;
        BONUS_SELECTED(bonus_spawn_1).phase = 1;
        objects[2].attributes = bonus_special_effect_tiles + 0x6000U;
        objects[2].description = bonus_captive_1_description;
        first_object->next = 0;
        objects[2].previous = 0;
        objects[2].frame = 0;
        objects[2].delay = 0;
        objects[2].animation = bonus_captive_1_animation;
        objects[2].motion = &BONUS_SELECTED(bonus_spawn_1);

        BONUS_SELECTED(bonus_spawn_2).state = 8;
        BONUS_SELECTED(bonus_spawn_2).x.value = 0x960000L;
        BONUS_SELECTED(bonus_spawn_2).y.value = 0x12c0000L;
        BONUS_SELECTED(bonus_spawn_2).velocity_x = 0;
        BONUS_SELECTED(bonus_spawn_2).velocity_y = 0;
        BONUS_SELECTED(bonus_spawn_2).object = objects + 3;
        BONUS_SELECTED(bonus_spawn_2).timer = 0;
        BONUS_SELECTED(bonus_spawn_2).phase = 2;
        objects[3].attributes = bonus_special_effect_tiles + 0x6000U;
        objects[3].description = bonus_captive_2_description;
        objects[3].next = 0;
        objects[3].previous = 0;
        objects[3].frame = 0;
        objects[3].delay = 0;
        objects[3].animation = bonus_captive_2_animation;
        objects[3].motion = &BONUS_SELECTED(bonus_spawn_2);

        BONUS_SELECTED(bonus_spawn_3).state = 8;
        BONUS_SELECTED(bonus_spawn_3).x.value = 0x8A0000L;
        BONUS_SELECTED(bonus_spawn_3).y.value = 0x12c0000L;
        BONUS_SELECTED(bonus_spawn_3).velocity_x = 0;
        BONUS_SELECTED(bonus_spawn_3).velocity_y = 0;
        BONUS_SELECTED(bonus_spawn_3).object = objects + 4;
        BONUS_SELECTED(bonus_spawn_3).timer = 0;
        BONUS_SELECTED(bonus_spawn_3).phase = 3;
        objects[4].attributes = bonus_special_effect_tiles + 0x6000U;
        objects[4].description = bonus_captive_3_description;
        objects[4].next = 0;
        objects[4].previous = 0;
        objects[4].frame = 0;
        objects[4].delay = 0;
        objects[4].animation = bonus_captive_3_animation;
        objects[4].motion = &BONUS_SELECTED(bonus_spawn_3);

        BONUS_SELECTED(bonus_spawn_4).state = 8;
        BONUS_SELECTED(bonus_spawn_4).x.value = 0x960000L;
        BONUS_SELECTED(bonus_spawn_4).y.value = 0x12c0000L;
        BONUS_SELECTED(bonus_spawn_4).velocity_x = 0;
        BONUS_SELECTED(bonus_spawn_4).velocity_y = 0;
        BONUS_SELECTED(bonus_spawn_4).object = objects + 5;
        BONUS_SELECTED(bonus_spawn_4).timer = 0;
        BONUS_SELECTED(bonus_spawn_4).phase = 4;
        objects[5].attributes = bonus_special_effect_tiles + 0x6000U;
        objects[5].description = bonus_captive_4_description;
        objects[5].next = 0;
        objects[5].previous = 0;
        objects[5].frame = 0;
        objects[5].delay = 0;
        objects[5].animation = bonus_captive_4_animation;
        objects[5].motion = &BONUS_SELECTED(bonus_spawn_4);

        BONUS_SELECTED(bonus_spawn_5).state = 8;
        BONUS_SELECTED(bonus_spawn_5).x.value = 0x800000L;
        BONUS_SELECTED(bonus_spawn_5).y.value = 0x12c0000L;
        BONUS_SELECTED(bonus_spawn_5).velocity_x = 0;
        BONUS_SELECTED(bonus_spawn_5).velocity_y = 0;
        BONUS_SELECTED(bonus_spawn_5).object = objects + 6;
        BONUS_SELECTED(bonus_spawn_5).timer = 0;
        BONUS_SELECTED(bonus_spawn_5).phase = 5;
        objects[6].attributes = bonus_special_effect_tiles + 0x6000U;
        objects[6].description = bonus_captive_5_description;
        objects[6].next = 0;
        objects[6].previous = 0;
        objects[6].frame = 0;
        objects[6].delay = 0;
        objects[6].animation = bonus_captive_5_animation;
        objects[6].motion = &BONUS_SELECTED(bonus_spawn_5);

        BONUS_SELECTED(bonus_spawn_6).state = 8;
        BONUS_SELECTED(bonus_spawn_6).x.value = 0xAA0000L;
        BONUS_SELECTED(bonus_spawn_6).y.value = 0x12c0000L;
        BONUS_SELECTED(bonus_spawn_6).velocity_x = 0;
        BONUS_SELECTED(bonus_spawn_6).velocity_y = 0;
        BONUS_SELECTED(bonus_spawn_6).object = objects + 7;
        BONUS_SELECTED(bonus_spawn_6).timer = 0;
        BONUS_SELECTED(bonus_spawn_6).phase = 6;
        objects[7].attributes = bonus_special_effect_tiles + 0x6000U;
        objects[7].description = bonus_captive_6_description;
        objects[7].next = 0;
        objects[7].previous = 0;
        objects[7].frame = 0;
        objects[7].delay = 0;
        objects[7].animation = bonus_captive_6_animation;
        objects[7].motion = &BONUS_SELECTED(bonus_spawn_6);

        BONUS_SELECTED(bonus_spawn_7).state = 8;
        BONUS_SELECTED(bonus_spawn_7).x.value = 0x760000L;
        BONUS_SELECTED(bonus_spawn_7).y.value = 0x12c0000L;
        BONUS_SELECTED(bonus_spawn_7).velocity_x = 0;
        BONUS_SELECTED(bonus_spawn_7).velocity_y = 0;
        BONUS_SELECTED(bonus_spawn_7).object = objects + 8;
        BONUS_SELECTED(bonus_spawn_7).timer = 0;
        BONUS_SELECTED(bonus_spawn_7).phase = 7;
        objects[8].attributes = bonus_special_effect_tiles + 0x6000U;
        objects[8].description = bonus_captive_7_description;
        objects[8].next = 0;
        objects[8].previous = 0;
        objects[8].frame = 0;
        objects[8].delay = 0;
        objects[8].animation = bonus_captive_7_animation;
        objects[8].motion = &BONUS_SELECTED(bonus_spawn_7);

        break;
    case 27:
        SpawnBonusExplosion(objects[0].x + ((long)(short)RandomNext() >> 11) +
                  ((long)(short)RandomNext() >> 11) + 128,
                  objects[0].y + ((long)(short)RandomNext() >> 11) +
                  ((long)(short)RandomNext() >> 11) + 103);
        break;
    case 28:
        object->attributes &= 0xf7ff;
        bonus_tilt_state = -1;
        bonus_balls_remaining = 0;
        bonus_balls_to_launch = 0;
        bonus_run_state = 1;
        break;
    case 32:
        if (bonus_target_count == 7) {
            PlaySong(65);
            PrintBonusStageMsg(24);
            *(unsigned long *)&bonus_stage_score += 2000UL;
            PlaySong(47);
            SetBonusAnimation(objects + 5, bonus_drop_target_reset);
            SetBonusAnimation(objects + 7, bonus_drop_target_reset);
            SetBonusAnimation(objects + 9, bonus_drop_target_reset);
        }
        break;
    case 33:
        bonus_target_count = 0;
        break;
    case 34:
        if (bonus_target_count == 7) {
            PlaySong(18);
        }
        break;
    }
}
