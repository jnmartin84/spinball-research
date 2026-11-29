#include "lvlreg.h"

void UpdateMachineEvents(void)
{
    struct Player *player = SELECTED_PLAYER;
    struct LevelObject *object;
    unsigned char *hit;
    register struct LevelObject *other;
    short index;

    if (player->integer_x >= 560 && player->integer_x <= 911 &&
        player->integer_y <= 544) {
        if ((RandomNext() & 3L) == ((long)frame_counter & 3L)) {
            machine_flicker_color = ((short)RandomNext() & 1) ? 0xeee : 0x888;
        } else {
            machine_flicker_color = 0xe00;
        }
        RequestPaletteUpload(3);
        upper_area_palette_on = 1;
    } else {
        if (upper_area_palette_on) {
            machine_flicker_color = 0xe00;
            RequestPaletteUpload(3);
        }
        upper_area_palette_on = 0;
    }
    if (player->integer_y >= 545 && player->integer_x <= 367) {
        player_region = 2;
    } else if (player->integer_y >= 545 && player->integer_x >= 1137) {
        player_region = 3;
    } else if (player->integer_y >= 545 && player->integer_x > 367 &&
               player->integer_x < 736) {
        player_region = 0;
    } else if (player->integer_y >= 545 && player->integer_x >= 736 &&
               player->integer_x < 1137) {
        player_region = 1;
    } else if (player->integer_y < 545 && player->integer_x >= 447 &&
               player->integer_x <= 1023) {
        player_region = 4;
        if (previous_player_region != 4) {
            PlayMusic(4);
        }
    } else {
        player_region = 5;
    }
    if ((previous_player_region == 0 || previous_player_region == 1) &&
        player_region != 0 && player_region != 1) {
        score_multiplier = 1;
    }
    /* The original rechecks the previous byte with this redundant OR. */
    if (previous_player_region != 0 || previous_player_region != 1) {
        if (player_region == 0 || player_region == 1) {
            RespawnPatrollingEnemy(&level_objects[131]);
            RespawnPatrollingEnemy(&level_objects[132]);
            RespawnPatrollingEnemy(&level_objects[133]);
            RespawnPatrollingEnemy(&level_objects[134]);
        }
    }
    if (camera_y >= 688 || camera_y <= 263) {
        ResetTiltingPlatformGroup(&level_objects[74]);
        ResetTiltingPlatformGroup(&level_objects[79]);
    }
    if (player_region != 4 && previous_player_region == 4) {
        PlayMusic(level_music_ids[2]);
    }
    previous_player_region = player_region;
    {
        hit = &collision_object_hits[103];

        index = 0;
        do {
            if (*hit) {
                *hit = 0;
                collision_object_excluded = index + 103;
                hit_exclusion_timer = 24;
                ShowEventMessage(42);
                break;
            }
            index++;
            hit++;
        } while (index < 4);
    }
    if (player_region == 0) {
        object = &level_objects[112];
        if (object->active) {
            player->velocity_x.value = 0;
            player->velocity_y.value = 0;
            WarpPlayerToTransporter(&level_objects[39]);
            object->active = 0;
            ShowEventMessage(14);
        }
        if (collision_object_hits[75]) {
            RespawnBobbingEnemy(&level_objects[136]);
            collision_object_hits[75] = 0;
            ShowEventMessage(20);
        }
        if (collision_object_hits[76]) {
            collision_object_hits[76] = 0;
            StunPlayer();
            ShowEventMessage(19);
        }
        if (collision_object_hits[77] || collision_object_hits[78]) {
            if (collision_object_hits[77]) {
                collision_object_excluded = 77;
            } else {
                collision_object_excluded = 78;
            }
            collision_object_hits[77] = 0;
            collision_object_hits[78] = 0;
            hit_exclusion_timer = 24;
            ShowEventMessage(26);
        }
        UpdateMegaLoopMultiplier();
        object = &level_objects[70];
        other = &level_objects[117];
        if (object->state_09 == 1) {
            struct LevelObject *current;

            index = 0;
            current = &object[(long)index];
            do {
                current->active = 0;
                SetLevelSpriteAnimation(current->sprite, 3, 2);
                current++;
                index++;
            } while (index < 2);
            if (other->active) {
                ShowEventMessage(10);
            } else {
                other->active = 1;
                SetLevelSpriteAnimation(other->sprite, 37, 2);
                ShowEventMessage(9);
            }
            object->state_09 = 0;
        } else if ((signed char)object->state_09 > 0) {
            object->state_09--;
        } else if (object->active && (object + 1)->active) {
            object->state_09 = 30;
        }
        FinishTransporterArrival(&level_objects[39]);
        FinishTransporterArrival(&level_objects[40]);
        PickTransporterDestination();
        object = &level_objects[137];
        other = &level_objects[141];
        if (collision_object_hits[111]) {
            collision_object_hits[111] = 0;
            if (object->sprite->local_2 != 4) {
                object->sprite->local_2 = 4;
                SetLevelSpriteAnimation(object->sprite, 19, 2);
                SetLevelSpriteAnimation(other->sprite, object->sprite->local_2 + 29, 2);
            }
        }
        if (object->active && !wheel_emerald_pending) {
            switch ((signed char)object->active) {
            case 1:
                if (camera_steps) {
                    break;
                }
                if (object->sprite->local_3 == 4) {
                    if (!level_objects[85].active || player->emerald_count == 5) {
region_zero_launch:
                        object->sprite->local_2 = 1;
                        SetLevelSpriteAnimation(object->sprite, 19, 8);
                        SetLevelSpriteAnimation(other->sprite, object->sprite->local_2 + 29, 2);
                        ShowEventMessage(1);
                    } else {
                        object->sprite->local_2 = 6;
                        SetLevelSpriteAnimation(object->sprite, 18, 8);
                        SetLevelSpriteAnimation(other->sprite, object->sprite->local_2 + 29, 2);
                        ShowEventMessage(2);
                    }
                    object->state_0c = 0;
                    object->active = 2;
                } else if (object->sprite->local_3 == 6) {
                    goto region_zero_launch;
                }
                break;
            case 2:
                object->state_0c++;
                if (object->state_0c == 80) {
                    object->active = 3;
                    object->state_0c = 0;
                    player->state.bytes.high = 0;
                    player->angle = level_two_angles[(unsigned char)object->sprite->local_2];
                    if (object->sprite->local_2 == 6) {
                        ClampPlayerSpeed(6);
                        collision_angle_override = 30;
                    } else {
                        ClampPlayerSpeed(3);
                    }
                }
                break;
            case 3:
                object->state_0c++;
                if (object->state_0c == 120) {
                    object->active = 0;
                    object->state_0c = 0;
                    object->sprite->local_2 = 6;
                    SetLevelSpriteAnimation(object->sprite, 19, 8);
                    SetLevelSpriteAnimation(other->sprite, object->sprite->local_2 + 29, 2);
                }
                break;
            }
        }
        object = &level_objects[96];
        if (player->integer_x >= 519 && player->integer_x <= 584 &&
            player->integer_y >= 1568 && player->integer_y <= 1641) {
            if (!object->state_09) {
                object->active = 1;
                object->state_09 = 1;
                player->state.bytes.high |= 4;
                StartCameraPan(160, 170, 20);
            }
        } else {
            object->state_09 = 0;
        }
shared_camera_gate:
        if (object->active) {
            switch ((signed char)object->active) {
            case 1:
                if (!camera_steps) {
                    StartPowerChamberShake(object);
                }
                break;
            case 2:
                if (!screen_shake_timer) {
                    StopPowerChamberShake(object);
                }
                break;
            }
        }
        return;
    }
    if (player_region == 1) {
        object = &level_objects[109];
        other = &level_objects[23];
        if (object->active) {
            player->velocity_x.value = 0;
            player->velocity_y.value = 0;
            object->active = 0;
            ShowEventMessage(14);
            SetPlayerPosition(other->x, other->y - 16);
            other->state_0c = 0;
            other->active = 5;
            SetLevelSpriteAnimation(other->sprite, 13, 2);
            player->state.bytes.high = 6;
            StartCameraPan(160, 74, 80);
        }
        object = &level_objects[113];
        if (object->active) {
            player->velocity_x.value = 0;
            player->velocity_y.value = 0;
            WarpPlayerToTransporter(&level_objects[21]);
            object->active = 0;
            ShowEventMessage(14);
        }
        if (collision_object_hits[82]) {
            RespawnBobbingEnemy(&level_objects[135]);
            collision_object_hits[82] = 0;
            ShowEventMessage(20);
        }
        if (collision_object_hits[81]) {
            collision_object_hits[81] = 0;
            StunPlayer();
            ShowEventMessage(19);
        }
        if (collision_object_hits[79] || collision_object_hits[80]) {
            if (collision_object_hits[79]) {
                collision_object_excluded = 79;
            } else {
                collision_object_excluded = 80;
            }
            collision_object_hits[79] = 0;
            collision_object_hits[80] = 0;
            hit_exclusion_timer = 24;
            ShowEventMessage(26);
        }
        UpdateMegaLoopMultiplier();
        object = &level_objects[72];
        other = &level_objects[118];
        if (object->state_09 == 1) {
            struct LevelObject *current;

            index = 0;
            current = &object[(long)index];
            do {
                current->active = 0;
                SetLevelSpriteAnimation(current->sprite, index ? 5 : 3, 2);
                current++;
                index++;
            } while (index < 2);
            if (other->active) {
                ShowEventMessage(10);
            } else {
                other->active = 1;
                SetLevelSpriteAnimation(other->sprite, 37, 2);
                ShowEventMessage(12);
            }
            object->state_09 = 0;
        } else if ((signed char)object->state_09 > 0) {
            object->state_09--;
        } else if (object->active && (object + 1)->active) {
            object->state_09 = 30;
        }
        FinishTransporterArrival(&level_objects[40]);
        object = &level_objects[21];
        other = &level_objects[23];
        if (object->active == 4) {
            if (level_objects[88].active && level_objects[87].active &&
                level_objects[85].active) {
                object->active = 0;
                ShowEventMessage(14);
                SetPlayerPosition(other->x, other->y - 16);
                other->active = 5;
                player->state.bytes.high = 6;
                StartCameraPan(160, 74, 30);
            } else {
                SetPlayerAirborne();
                object->active = 3;
                object->secondary_sprite->local_2 = 1;
                ShowEventMessage(15);
            }
        } else if (object->active == 5 && !camera_steps) {
            object->active = 0;
            object->state_0c = 0;
            SetPlayerAirborne();
            SetLevelSpriteAnimation(object->sprite, 1, 8);
        } else if (object->variant) {
            object->state_0c++;
            if (object->state_0c >= 60) {
                object->variant = 0;
                SetLevelSpriteAnimation(object->sprite, 12, 2);
                object->state_0c = 0;
            }
        }
        PickTransporterDestination();
        object = &level_objects[138];
        other = &level_objects[142];
        if (object->active && !wheel_emerald_pending) {
            switch ((signed char)object->active) {
            case 1:
                if (!camera_steps && object->sprite->local_3 == 1) {
                    object->sprite->local_2 = 6;
                    SetLevelSpriteAnimation(object->sprite, 18, 8);
                    SetLevelSpriteAnimation(other->sprite, object->sprite->local_2 + 29, 2);
                    ShowEventMessage(1);
                    object->state_0c = 0;
                    object->active = 2;
                }
                break;
            case 2:
                object->state_0c++;
                if (object->state_0c == 80) {
                    object->active = 3;
                    object->state_0c = 0;
                    player->state.bytes.high = 0;
                    player->angle = level_two_angles[(unsigned char)object->sprite->local_2];
                    ClampPlayerSpeed(6);
                    collision_angle_override = 20;
                }
                break;
            case 3:
                object->state_0c++;
                if (object->state_0c == 120) {
                    object->active = 0;
                    object->state_0c = 0;
                    object->sprite->local_2 = 1;
                    SetLevelSpriteAnimation(object->sprite, 19, 8);
                    SetLevelSpriteAnimation(other->sprite, object->sprite->local_2 + 29, 2);
                }
                break;
            }
        }
        object = &level_objects[97];
        if (player->integer_x >= 887 && player->integer_x <= 952 &&
            player->integer_y >= 1568 && player->integer_y <= 1641) {
            if (!object->state_09) {
                object->active = 1;
                object->state_09 = 1;
                player->state.bytes.high |= 4;
                StartCameraPan(120, 74, 20);
            }
        } else {
            object->state_09 = 0;
        }
        goto shared_camera_gate;
    }
    if (player_region == 2) {
        if (collision_object_hits[96]) {
            collision_object_hits[96] = 0;
            ShowEventMessage(41);
        }
        if (collision_object_hits[95]) {
            collision_object_hits[95] = 0;
            ShowEventMessage(40);
        }
        object = &level_objects[122];
        {
            struct LevelObject *current;
            unsigned char *hit;

            index = 0;
            current = &object[(long)index];
            hit = &collision_object_hits[92 + (short)index];
            do {
                if (*hit) {
                    *hit = 0;
                    if (!current->sprite) {
                        CreateObjectSprite(current, counter_sprite_description);
                        current->active = 1;
                        ShowEventMessage(22);
                    }
                }
                hit++;
                current++;
                index++;
            } while (index < 3);
        }
        if (object->state_09) {
            if (!--object->state_09) {
                struct LevelObject *current;

                index = 0;
                current = &object[(long)index];
                do {
                    DeleteObjectSprite(current);
                    current->active = 0;
                    current++;
                    index++;
                } while (index < 3);
            }
        } else if (object->active && (object + 1)->active && (object + 2)->active) {
            object->state_09 = 60;
            loop_bonus_a_count++;
            ShowEventMessage(23);
        }
        object = &level_objects[11];
        other = &level_objects[40];
        {
            struct LevelObject *gate = &level_objects[84];

            object->state_09 = 1;
            if (object->active == 4) {
                if (!gate->state_09 || (gate->state_09 && !gate->active)) {
                    object->active = 0;
                    ShowEventMessage(16);
                    SetPlayerPosition(other->x, other->y - 16);
                    other->active = 5;
                    player->state.bytes.high = 6;
                    StartCameraPan(160, 74, 30);
                } else {
                    SetPlayerAirborne();
                    object->active = 3;
                    object->secondary_sprite->local_2 = 1;
                    ShowEventMessage(15);
                }
            }
        }
        object = &level_objects[10];
        object->state_09 = 1;
        if (object->variant) {
            object->state_0c++;
            if (object->state_0c >= 60) {
                object->variant = 0;
                SetLevelSpriteAnimation(object->sprite, 12, 2);
                object->state_0c = 0;
            }
        }
        if (object->active == 4) {
            object->active = 0;
            WarpPlayerToTransporter(&level_objects[39]);
            ShowEventMessage(24);
        }
        FinishTransporterArrival(object);
        FinishTransporterArrival(&level_objects[8]);
        object = &level_objects[110];
        if (object->active) {
            player->velocity_x.value = 0;
            player->velocity_y.value = 0;
            WarpPlayerToTransporter(&level_objects[8]);
            object->active = 0;
            ShowEventMessage(25);
        }
        object = &level_objects[95];
        if (player->integer_x >= 135 && player->integer_x <= 200 &&
            player->integer_y >= 704 && player->integer_y <= 783) {
            if (!object->state_09) {
                object->active = 1;
                object->state_09 = 1;
                player->state.bytes.high |= 4;
                StartCameraPan(160, 100, 20);
            }
        } else {
            object->state_09 = 0;
        }
        if (object->active) {
            switch ((signed char)object->active) {
            case 1:
                if (!camera_steps) {
                    StartPowerChamberShake(object);
                }
                break;
            case 2:
                if (!screen_shake_timer) {
                    StopPowerChamberShake(object);
                }
                break;
            }
        }
        object = &level_objects[105];
        if (player->integer_y >= 1812 && object->sprite->y != object->y) {
            object->sprite->y = object->y;
            left_lift_flipper_y = left_lift_flipper_sprite->y = 1610;
        }
        return;
    }
    if (player_region == 3) {
        if (collision_object_hits[100] || collision_object_hits[101]) {
            collision_object_hits[100] = 0;
            collision_object_hits[101] = 0;
            ShowEventMessage(44);
        }
        if (collision_object_hits[102]) {
            collision_object_excluded = 102;
            collision_object_hits[102] = 0;
            hit_exclusion_timer = 24;
            if (!level_objects[86].active) {
                ShowEventMessage(43);
            } else {
                ShowEventMessage(41);
            }
        }
        object = &level_objects[119];
        {
            struct LevelObject *current;
            unsigned char *hit;

            index = 0;
            current = &object[(long)index];
            hit = &collision_object_hits[97 + (short)index];
            do {
                if (*hit) {
                    *hit = 0;
                    if (!current->sprite) {
                        CreateObjectSprite(current, counter_sprite_description);
                        current->active = 1;
                        ShowEventMessage(22);
                    }
                }
                hit++;
                current++;
                index++;
            } while (index < 3);
        }
        if (object->state_09) {
            if (!--object->state_09) {
                struct LevelObject *current;

                index = 0;
                current = &object[(long)index];
                do {
                    DeleteObjectSprite(current);
                    current->active = 0;
                    current++;
                    index++;
                } while (index < 3);
            }
        } else if (object->active && (object + 1)->active && (object + 2)->active) {
            object->state_09 = 60;
            loop_bonus_a_count++;
            ShowEventMessage(23);
        }
        object = &level_objects[22];
        object->state_09 = 1;
        if (object->active == 4) {
            object->active = 0;
            WarpPlayerToTransporter(&level_objects[21]);
            ShowEventMessage(24);
        }
        FinishTransporterArrival(&level_objects[23]);
        object = &level_objects[111];
        if (object->active) {
            player->velocity_x.value = 0;
            player->velocity_y.value = 0;
            WarpPlayerToTransporter(&level_objects[23]);
            object->active = 0;
            ShowEventMessage(25);
        }
        object = &level_objects[106];
        if (player->integer_y >= 1812 && object->sprite->y != object->y) {
            object->sprite->y = object->y;
            right_lift_flipper_y = right_lift_flipper_sprite->y = 1538;
        }
        return;
    }
    if (player_region == 4) {
        SetSlopeOverrideTimer(player);
        object = &level_objects[139];
        other = &level_objects[104];
        if (object->active) {
            switch ((signed char)object->active) {
            case 1:
                if (!camera_steps) {
                    if (player->emerald_count != 5) {
                        other->active = 1;
                        object->sprite->local_2 = 0;
                        SetLevelSpriteAnimation(object->sprite, 18, 8);
                        ShowEventMessage(102);
                    } else {
                        object->sprite->local_2 = 7;
                        SetLevelSpriteAnimation(object->sprite, 18, 8);
                        ShowEventMessage(34);
                    }
                    object->state_0c = 0;
                    object->active = 2;
                }
                break;
            case 2:
                object->state_0c++;
                if (object->state_0c == 120) {
                    object->active = 3;
                    object->state_0c = 0;
                    player->state.bytes.high = 0;
                    player->angle = level_two_angles[(unsigned char)object->sprite->local_2];
                    ClampPlayerSpeed(3);
                }
                break;
            case 3:
                object->state_0c++;
                if (object->state_0c == 120) {
                    object->active = 0;
                    object->state_0c = 0;
                    object->sprite->local_2 = 1;
                    SetLevelSpriteAnimation(object->sprite, 18, 2);
                }
                break;
            }
        }
        object = &level_objects[140];
        if (object->active) {
            switch ((signed char)object->active) {
            case 1:
                if (!camera_steps) {
                    if (player->emerald_count != 5) {
                        other->active = 1;
                        object->sprite->local_2 = 0;
                        SetLevelSpriteAnimation(object->sprite, 19, 8);
                        ShowEventMessage(102);
                    } else {
                        object->sprite->local_2 = 1;
                        SetLevelSpriteAnimation(object->sprite, 19, 8);
                        ShowEventMessage(34);
                    }
                    object->state_0c = 0;
                    object->active = 2;
                }
                break;
            case 2:
                object->state_0c++;
                if (object->state_0c == 120) {
                    object->active = 3;
                    object->state_0c = 0;
                    player->state.bytes.high = 0;
                    player->angle = level_two_angles[(unsigned char)object->sprite->local_2];
                    ClampPlayerSpeed(3);
                }
                break;
            case 3:
                object->state_0c++;
                if (object->state_0c == 120) {
                    object->active = 0;
                    object->state_0c = 0;
                    object->sprite->local_2 = 7;
                    SetLevelSpriteAnimation(object->sprite, 18, 2);
                }
                break;
            }
        }
        object = &level_objects[107];
        other = &level_objects[104];
        if (object->state_09 == 1) {
            /* Player access is finished on this branch; reuse its cursor. */
            index = 0;
            player = (struct Player *)&object[(long)index];
            do {
                ((struct LevelObject *)player)->active = 0;
                SetLevelSpriteAnimation(((struct LevelObject *)player)->sprite, 3, 2);
                player = (struct Player *)((struct LevelObject *)player + 1);
                index++;
            } while (index < 2);
            other->active = 1;
            ShowEventMessage(35);
            object->state_09 = 0;
        } else if ((signed char)object->state_09 > 0) {
            object->state_09--;
        } else if (object->active && (object + 1)->active) {
            object->state_09 = 30;
        }
        if (collision_object_hits[109] || collision_object_hits[110]) {
            if (collision_object_hits[109]) {
                collision_object_excluded = 109;
            } else {
                collision_object_excluded = 110;
            }
            collision_object_hits[109] = 0;
            collision_object_hits[110] = 0;
            hit_exclusion_timer = 24;
            ShowEventMessage(26);
        }
    } else if (player_region == 5) {
        SetSlopeOverrideTimer(player);
    }
}
