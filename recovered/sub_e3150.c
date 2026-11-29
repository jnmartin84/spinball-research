#include "lvlobj2.h"
#include "lvlreg.h"

extern unsigned char collision_object_hits[];
extern short collision_object_excluded;
extern unsigned char counter_sprite_description[];
extern unsigned char drain_plug_armed;
extern signed char pressure_loops_lower_left, pressure_loops_lower_right;
extern signed char pressure_loops_upper_left, pressure_loops_upper_right;
extern signed char cool_loops_lower_left, cool_loops_lower_right, cool_loops_upper_right;
extern signed char roboheads_downed;

/* Fixed RAM bindings with unknown original names. */
extern unsigned char scripted_descent;

void SetPaletteFromBank(short slot, short palette);
void StunPlayer(void);
void NewLife(long points);
/* E1FE0 uses only the low word of its argument to index level_objects. */
void MovePlayerToObject(short index);
void EjectPlayerFromObject(long index);
void OpenBustableDoor(struct LevelObject *object);
void CloseDrainPlugWithMessage(struct LevelObject *object);
void RemovePatrolEnemy(struct LevelObject *object);
void SpawnFlyingEnemy(unsigned char mode);
void ClearFlyingEnemies(void);

/* Complete level-two driver, E3150..E482A. Names/layouts are inferred.
 * Regional blocks remain separate because their event ordering differs. */
void UpdateLavaPowerhouseEvents(void)
{
    struct Player *player;
    /* player passes through hand and back in the three state bit-1 tests: the
     * comma keeps the original byte test in a register (MOVE.B / BTST Dn) and
     * both names share one register, so the hand-over emits nothing. Each test
     * stands alone in a nested if; player is declared first so it takes A4. */
    struct Player *hand;
    struct LevelObject *object;
    struct LevelObject *cursor;
    unsigned char *hits;
    unsigned char *hit;
    unsigned char *completion;
    short index;
    short launch_index;
    unsigned char newly_active;
    unsigned char sprites_idle;

    hits = collision_object_hits;
    player = SELECTED_PLAYER;
    if (camera_y <= 544) {
        if (!upper_area_palette_on) {
            SetPaletteFromBank(1, 5);
            SetPaletteFromBank(3, 4);
        }
        upper_area_palette_on = 1;
    } else {
        if (upper_area_palette_on) {
            SetPaletteFromBank(1, 1);
            SetPaletteFromBank(3, 3);
        }
        upper_area_palette_on = 0;
    }
    if (player->integer_y < 620) {
        player_region = 6;
        if (previous_player_region != 6) {
            PlayMusic(4);
        }
    } else if (player->integer_x < 560) {
        if (player->integer_y > 1385) {
            player_region = 0;
        } else {
            player_region = 2;
        }
    } else if (player->integer_x > 976) {
        if (player->integer_y > 1385) {
            player_region = 1;
        } else {
            player_region = 3;
        }
    } else if (player->integer_y < 815 && player->integer_y >= 620) {
        player_region = 5;
    } else if (player->integer_y < 1647 && player->integer_y > 1503) {
        player_region = 4;
    } else {
        player_region = 7;
    }

    if (player_region == 0 && previous_player_region != 0) {
        RemovePatrolEnemy(&level_objects[34]);
    }

    if (player_region == 1 && previous_player_region != 1) {
        RemovePatrolEnemy(&level_objects[35]);
    }

    if (player_region == 2 && previous_player_region != 2) {
        RemovePatrolEnemy(&level_objects[32]);
    }

    if (player_region == 3 && previous_player_region != 3) {
        RemovePatrolEnemy(&level_objects[33]);
    }

    if (!level_objects[154].active && !level_objects[153].active) {
        flying_enemy_timer = 75;
    }
    if (player_region != 6 && previous_player_region == 6) {
        PlayMusic(level_music_ids[1]);
    }
    previous_player_region = player_region;

    /* E335E: lower-left region. */
    if (player_region == 0) {

        object = &level_objects[20];
        if (object->state_09 == 1) {
            index = 0;
            cursor = object + index;
            do {
                cursor->active = 0;
                SetLevelSpriteAnimation(cursor->sprite, 20, 2);
                cursor++;
                index++;
            } while (index < 4);
            CloseDrainPlugWithMessage(&level_objects[216]);
            object->state_09 = 0;
        } else if ((signed char)object->state_09 > 0) {
            object->state_09--;
        } else if (object->active && object[1].active && object[2].active && object[3].active) {
            object->state_09 = 30;
        }

        object = &level_objects[96];
        newly_active = 0;
        if (*(hit = &hits[0x40])) {
            *hit = 0;
            if (!object->sprite) {
                CreateObjectSprite(object, counter_sprite_description);
                object->active = 1;
                newly_active = 1;
            }
        }

        object++;
        if (hits[0x42]) {
            hits[0x42] = 0;
            if (!object->sprite) {
                CreateObjectSprite(object, counter_sprite_description);
                object->active = 1;
                newly_active = 1;
            }
        }

        object++;
        if (hits[0x41]) {
            hits[0x41] = 0;
            if (!object->sprite) {
                CreateObjectSprite(object, counter_sprite_description);
                object->active = 1;
                newly_active = 1;
            }
        }

        object -= 2;
        if (object->state_09) {
            if (--object->state_09 == 0) {
                DeleteObjectSprite(object);
                object->active = 0;
                DeleteObjectSprite(object + 1);
                object[1].active = 0;
                DeleteObjectSprite(object + 2);
                object[2].active = 0;
            }
        } else if (object->active && object[1].active && object[2].active) {
            object->state_09 = 60;
            score_multiplier++;
            ShowEventMessage(6);
            newly_active = 0;
        }
        if (newly_active) {
            ShowEventMessage(24);
        }
        if (hits[0x44] || hits[0x45]) {

            if (hits[0x44]) {
                collision_object_excluded = 0x44;
                hits[0x44] = 0;
            } else {
                collision_object_excluded = 0x45;
                hits[0x45] = 0;
            }
            hit_exclusion_timer = 12;

            NewLife(5000);
            PlaySong(57);
            SpawnPatrolEnemy(&level_objects[32]);
        }

        object = &level_objects[70];
        if (hits[0x3E] || hits[0x3F]) {

            if (hits[0x3E]) {
                collision_object_excluded = 0x3E;
                hits[0x3E] = 0;
            } else {
                collision_object_excluded = 0x3F;
                hits[0x3F] = 0;
            }
            hit_exclusion_timer = 60;

            CreateObjectSprite(object - (long)cool_loops_lower_left, counter_sprite_description);

            ShowEventMessage(25);

            cool_loops_lower_left++;
            if (cool_loops_lower_left == 5) {
                loop_bonus_b_count++;
                cool_loops_lower_left = 0;
                object->state_09 = 60;
                ShowEventMessage(10);

            }
        }

        if (object->state_09) {
            if (--object->state_09 == 0) {
                index = 0;
                cursor = object - index;
                do {
                    DeleteObjectSprite(cursor);
                    cursor--;
                    index++;
                } while (index < 5);
                object->state_09 = 0;
            }
        }

        object = &level_objects[65];
        if (hits[0x3D]) {

            collision_object_excluded = 0x3D;
            hit_exclusion_timer = 60;
            hits[0x3D] = 0;

            CreateObjectSprite(object - (long)pressure_loops_lower_left, counter_sprite_description);

            pressure_loops_lower_left++;
            if (pressure_loops_lower_left == 5) {
                loop_bonus_a_count++;
                pressure_loops_lower_left = 0;
                object->state_09 = 60;
                ShowEventMessage(9);

            } else {
                ShowEventMessage(26);

            }
        }

        if (object->state_09) {
            if (--object->state_09 == 0) {
                index = 0;
                cursor = object - index;
                do {
                    DeleteObjectSprite(cursor);
                    cursor--;
                    index++;
                } while (index < 5);
                object->state_09 = 0;
            }
        }

        if (hits[0x43]) {
            hits[0x43] = 0;
            score_multiplier = 1;
            if (!level_objects[154].active) {
                level_objects[154].active = 1;
                ShowEventMessage(11);
            }
            RemovePatrolEnemy(&level_objects[32]);
        }

        if (hits[0x58]) {
            hits[0x58] = 0;
            ClearFlyingEnemies();
        }

        if (level_objects[100].active || level_objects[114].active) {
            level_objects[100].active = 0;
            level_objects[114].active = 0;
            if (drain_plug_armed) {
                OpenDrainPlug(&level_objects[216]);
            }
            drain_plug_armed = 1;
        }

        if (hits[0x47] || hits[0x46]) {
            hits[0x47] = 0;
            hits[0x46] = 0;
            StunPlayer();
            ShowEventMessage(!level_objects[216].flags ? 7 : 8);
        }

        object = &level_objects[179];
        index = 0;
        completion = &level_objects[154].active;
        do {
            if (object->active == 1) {
                MovePlayerToObject(50);
                StartCameraPan(160, 74, index ? 20 : 50);
                object->active = 2;
            } else if (object->active == 2 && camera_steps == 0) {
                object->active = 0;
                score_multiplier = 1;
                EjectPlayerFromObject(50);
                *completion = 1;
            }
            object++;
            index++;
        } while (index < 2);

        object = &level_objects[52];
        if (object->active == 4) {
            MovePlayerToObject(50);
            StartCameraPan(160, 74, 30);
            object->active = 5;
        } else if (object->active == 5 && camera_steps == 0) {
            object->active = 0;
            object->state_09 = 0;
            score_multiplier = 1;
            EjectPlayerFromObject(50);
            level_objects[154].active = 1;
            ShowEventMessage(11);
        }

    }

    /* E3876: lower-right region. */
    if (player_region == 1) {

        object = &level_objects[16];
        if (object->state_09 == 1) {
            index = 0;
            cursor = object + index;
            do {
                cursor->active = 0;
                SetLevelSpriteAnimation(cursor->sprite, 20, 2);
                cursor++;
                index++;
            } while (index < 4);
            CloseDrainPlugWithMessage(&level_objects[218]);
            object->state_09 = 0;
        } else if ((signed char)object->state_09 > 0) {
            object->state_09--;
        } else if (object->active && object[1].active && object[2].active && object[3].active) {
            object->state_09 = 30;
        }

        object = &level_objects[99];
        newly_active = 0;

        if (hits[0x4B]) {
            hits[0x4B] = 0;
            if (!object->sprite) {
                CreateObjectSprite(object, counter_sprite_description);
                object->active = 1;
                newly_active = 1;
            }
        }

        object = &level_objects[46];

        if (hits[0x4C]) {
            hits[0x4C] = 0;
            if (!object->sprite) {
                CreateObjectSprite(object, counter_sprite_description);
                object->active = 1;
                newly_active = 1;
            }
        }

        object++;

        if (hits[0x4D] == 1) {
            hits[0x4D] = 0;
            if (!object->sprite) {
                CreateObjectSprite(object, counter_sprite_description);
                object->active = 1;
                newly_active = 1;
            }
        }

        object--;
        if (object->state_09) {
            if (--object->state_09 == 0) {
                DeleteObjectSprite(&level_objects[99]);
                level_objects[99].active = 0;
                DeleteObjectSprite(object);
                object->active = 0;
                DeleteObjectSprite(object + 1);
                object[1].active = 0;
            }
        } else if (level_objects[99].active && object->active && object[1].active) {
            object->state_09 = 60;
            lava_right_multiplier++;
            ShowEventMessage(34);
            newly_active = 0;
        }
        if (newly_active) {
            ShowEventMessage(24);
        }
        if (hits[0x4F] || hits[0x50]) {

            if (hits[0x4F]) {
                collision_object_excluded = 0x4F;
                hits[0x4F] = 0;
            } else {
                collision_object_excluded = 0x50;
                hits[0x50] = 0;
            }
            hit_exclusion_timer = 12;

            NewLife(5000);
            PlaySong(57);
            SpawnPatrolEnemy(&level_objects[33]);
        }

        object = &level_objects[75];
        if (hits[0x49] || hits[0x4A]) {

            if (hits[0x49]) {
                collision_object_excluded = 0x49;
                hits[0x49] = 0;
            } else {
                collision_object_excluded = 0x4A;
                hits[0x4A] = 0;
            }
            hit_exclusion_timer = 60;

            CreateObjectSprite(object - (long)cool_loops_lower_right, counter_sprite_description);

            ShowEventMessage(25);

            cool_loops_lower_right++;
            if (cool_loops_lower_right == 5) {
                loop_bonus_b_count++;
                cool_loops_lower_right = 0;
                object->state_09 = 60;
                ShowEventMessage(10);

            }
        }

        if (object->state_09) {
            if (--object->state_09 == 0) {
                index = 0;
                cursor = object - index;
                do {
                    DeleteObjectSprite(cursor);
                    cursor--;
                    index++;
                } while (index < 5);
                object->state_09 = 0;
            }
        }

        object = &level_objects[80];
        if (hits[0x48]) {

            collision_object_excluded = 0x48;
            hit_exclusion_timer = 60;
            hits[0x48] = 0;

            CreateObjectSprite(object - (long)pressure_loops_lower_right, counter_sprite_description);

            pressure_loops_lower_right++;
            if (pressure_loops_lower_right == 5) {
                loop_bonus_a_count++;
                pressure_loops_lower_right = 0;
                object->state_09 = 60;
                ShowEventMessage(9);

            } else {
                ShowEventMessage(26);

            }
        }

        if (object->state_09) {
            if (--object->state_09 == 0) {
                index = 0;
                cursor = object - index;
                do {
                    DeleteObjectSprite(cursor);
                    cursor--;
                    index++;
                } while (index < 5);
                object->state_09 = 0;
            }
        }

        if (hits[0x4E]) {
            hits[0x4E] = 0;
            lava_right_multiplier = 1;
            if (!level_objects[154].active) {
                level_objects[154].active = 1;
                ShowEventMessage(11);
            }
            RemovePatrolEnemy(&level_objects[33]);
        }

        if (hits[0x59]) {
            hits[0x59] = 0;
            ClearFlyingEnemies();
        }

        if (level_objects[118].active || level_objects[122].active) {
            level_objects[118].active = 0;
            level_objects[122].active = 0;
            OpenDrainPlug(&level_objects[218]);
        }

        if (hits[0x52] || hits[0x51]) {
            hits[0x52] = 0;
            hits[0x51] = 0;
            StunPlayer();
            ShowEventMessage(!level_objects[218].flags ? 7 : 8);
        }

        object = &level_objects[181];
        index = 0;
        completion = &level_objects[154].active;
        do {
            if (object->active == 1) {
                MovePlayerToObject(51);
                StartCameraPan(160, 74, index ? 20 : 50);
                object->active = 2;
            } else if (object->active == 2 && camera_steps == 0) {
                object->active = 0;
                lava_right_multiplier = 1;
                EjectPlayerFromObject(51);
                *completion = 1;
            }
            object++;
            index++;
        } while (index < 2);

        object = &level_objects[48];
        if (object->active == 4) {
            MovePlayerToObject(51);
            StartCameraPan(160, 74, 30);
            object->active = 5;
        } else if (object->active == 5 && camera_steps == 0) {
            object->active = 0;
            object->state_09 = 0;
            lava_right_multiplier = 1;
            EjectPlayerFromObject(51);
            level_objects[154].active = 1;
            ShowEventMessage(11);
        }

    }

    /* E3D88: upper-left region. */
    if (player_region == 2) {

        object = &level_objects[24];
        if (object->state_09 == 1) {
            index = 0;
            cursor = object + index;
            do {
                cursor->active = 0;
                SetLevelSpriteAnimation(cursor->sprite, 20, 2);
                cursor++;
                index++;
            } while (index < 3);
            CloseDrainPlugWithMessage(&level_objects[212]);
            object->state_09 = 0;
        } else if ((signed char)object->state_09 > 0) {
            object->state_09--;
        } else if (object->active && object[1].active && object[2].active) {
            object->state_09 = 30;
        }

        if (hits[0x5C] || hits[0x5D]) {

            if (hits[0x5C]) {
                collision_object_excluded = 0x5C;
                hits[0x5C] = 0;
            } else {
                collision_object_excluded = 0x5D;
                hits[0x5D] = 0;
            }
            hit_exclusion_timer = 12;

            if (hits[0x5A]) {
                hits[0x5A] = 0;
                SpawnPatrolEnemy(&level_objects[34]);
            } else {
                NewLife(5000);
                PlaySong(57);
            }
        }

        if (hits[0x56] || hits[0x57]) {

            if (hits[0x56]) {
                collision_object_excluded = 0x56;
                hits[0x56] = 0;
            } else {
                collision_object_excluded = 0x57;
                hits[0x57] = 0;
            }
            hit_exclusion_timer = 60;

            ShowEventMessage(25);
        }

        object = &level_objects[85];
        if (hits[0x55]) {

            collision_object_excluded = 0x55;
            hit_exclusion_timer = 60;
            hits[0x55] = 0;

            CreateObjectSprite(object - (long)pressure_loops_upper_left, counter_sprite_description);

            pressure_loops_upper_left++;
            if (pressure_loops_upper_left == 5) {
                loop_bonus_a_count++;
                pressure_loops_upper_left = 0;
                object->state_09 = 60;
                ShowEventMessage(9);

            } else {
                ShowEventMessage(26);

            }
        }

        if (object->state_09) {
            if (--object->state_09 == 0) {
                index = 0;
                cursor = object - index;
                do {
                    DeleteObjectSprite(cursor);
                    cursor--;
                    index++;
                } while (index < 5);
                object->state_09 = 0;
            }
        }

        if (hits[0x2C]) {
            hits[0x2C] = 0;
            ClearFlyingEnemies();
        }

        if (hits[0x5B]) {
            hits[0x5B] = 0;
            score_multiplier = 1;
            if (!level_objects[153].active) {
                level_objects[153].active = 1;
                ShowEventMessage(11);
            }
            RemovePatrolEnemy(&level_objects[34]);
        }

        object = &level_objects[53];
        if (object->active == 4) {
            if (player->emerald_count == 3) {
                MovePlayerToObject(57);
            } else {
                MovePlayerToObject(60);
            }
            StartCameraPan(160, 74, 50);
            object->active = 5;
        } else if (object->active == 5 && camera_steps == 0) {
            EjectPlayerFromObject(player->emerald_count == 3 ? 57L : 60L);
            object->active = 0;
            object->state_09 = 0;
            score_multiplier = 1;
            if (player->emerald_count == 3) {
                level_objects[153].active = 1;
            }
        }
    }

    /* E4046: upper-right region. */
    if (player_region == 3) {

        object = &level_objects[27];
        if (object->state_09 == 1) {
            index = 0;
            cursor = object + index;
            do {
                cursor->active = 0;
                SetLevelSpriteAnimation(cursor->sprite, 20, 2);
                cursor++;
                index++;
            } while (index < 3);
            CloseDrainPlugWithMessage(&level_objects[214]);
            object->state_09 = 0;
        } else if ((signed char)object->state_09 > 0) {
            object->state_09--;
        } else if (object->active && object[1].active && object[2].active) {
            object->state_09 = 30;
        }

        if (hits[0x64] || hits[0x65]) {

            if (hits[0x64]) {
                collision_object_excluded = 0x64;
                hits[0x64] = 0;
            } else {
                collision_object_excluded = 0x65;
                hits[0x65] = 0;
            }
            hit_exclusion_timer = 12;

            if (hits[0x62]) {
                hits[0x62] = 0;
                SpawnPatrolEnemy(&level_objects[35]);
            } else {
                NewLife(5000);
                PlaySong(57);
            }
        }

        object = &level_objects[95];
        if (hits[0x61]) {

            collision_object_excluded = 0x61;
            hit_exclusion_timer = 60;
            hits[0x61] = 0;

            CreateObjectSprite(object - (long)cool_loops_upper_right, counter_sprite_description);

            ShowEventMessage(25);

            cool_loops_upper_right++;
            if (cool_loops_upper_right == 5) {
                loop_bonus_b_count++;
                cool_loops_upper_right = 0;
                object->state_09 = 60;
                ShowEventMessage(10);

            }
        }

        if (object->state_09) {
            if (--object->state_09 == 0) {
                index = 0;
                cursor = object - index;
                do {
                    DeleteObjectSprite(cursor);
                    cursor--;
                    index++;
                } while (index < 5);
                object->state_09 = 0;
            }
        }

        object = &level_objects[90];
        if (hits[0x60]) {

            collision_object_excluded = 0x60;
            hit_exclusion_timer = 60;
            hits[0x60] = 0;

            CreateObjectSprite(object - (long)pressure_loops_upper_right, counter_sprite_description);

            pressure_loops_upper_right++;
            if (pressure_loops_upper_right == 5) {
                loop_bonus_a_count++;
                pressure_loops_upper_right = 0;
                object->state_09 = 60;
                ShowEventMessage(9);

            } else {
                ShowEventMessage(26);

            }
        }

        if (object->state_09) {
            if (--object->state_09 == 0) {
                index = 0;
                cursor = object - index;
                do {
                    DeleteObjectSprite(cursor);
                    cursor--;
                    index++;
                } while (index < 5);
                object->state_09 = 0;
            }
        }

        if (hits[0x2E]) {
            hits[0x2E] = 0;
            ClearFlyingEnemies();
        }

        if (hits[0x63]) {
            hits[0x63] = 0;
            lava_right_multiplier = 1;
            if (!level_objects[153].active) {
                level_objects[153].active = 1;
                ShowEventMessage(11);
            }
            RemovePatrolEnemy(&level_objects[35]);
        }

        object = &level_objects[54];
        if (object->active == 4) {
            if (player->emerald_count == 3) {
                MovePlayerToObject(58);
            } else {
                MovePlayerToObject(59);
            }
            StartCameraPan(160, 74, 50);
            object->active = 5;
        } else if (object->active == 5 && camera_steps == 0) {
            EjectPlayerFromObject(player->emerald_count == 3 ? 58L : 59L);
            object->active = 0;
            object->state_09 = 0;
            lava_right_multiplier = 1;
            if (player->emerald_count == 3) {
                level_objects[153].active = 1;
            }
        }
    }

    /* E4380: central passages. */
    if (!scripted_descent && player->integer_x > 494 && player->integer_x < 1042) {
        if (player->integer_y > 1515 && player->integer_y < 1635) {
            SetEnemyAlarmLight(1);
            CloseBustableDoor(&level_objects[173]);
            CloseBustableDoor(&level_objects[176]);
            if (level_objects[154].active) {
                if (!((hand = player, player = hand, player->state.bytes.high) & 2)) {
                    if (--flying_enemy_timer <= 0) {
                        SpawnFlyingEnemy(4);
                    }
                }
            }
            if (!level_objects[154].active) {
                level_objects[154].active = 1;
                ShowEventMessage(12);
            }
        } else if (player->integer_y > 685 && player->integer_y < 805
            && level_objects[153].active) {
            if (!((hand = player, player = hand, player->state.bytes.high) & 2)) {
                if (--flying_enemy_timer <= 0) {
                    SpawnFlyingEnemy(5);
                }
            }
        }
    }

    /* E4448: top region. */
    if (player_region == 6) {
        sprites_idle = !level_objects[189].sprite->local_1
            && !level_objects[190].sprite->local_1
            && !level_objects[191].sprite->local_1
            && !level_objects[192].sprite->local_1;
        if (player->integer_x >= 668 && player->integer_x <= 868
            && player->integer_y < 306) {
            if ((hand = player, player = hand, player->state.bytes.high) & 2) {
                if (sprites_idle && roboheads_downed < 4) {
                    SetPlayerAirborne();
                }
            }
        } else {
            if (sprites_idle) {
                script_variables[3] = 0;
            }
            object = &level_objects[36];
            if (!object->active) {
                SpawnPatrolEnemy(object);
            }
        }

        object = &level_objects[30];
        if (object->state_09 == 1) {
            index = 0;
            cursor = object + index;
            do {
                cursor->active = 0;
                SetLevelSpriteAnimation(cursor->sprite, 19, 2);
                cursor++;
                index++;
            } while (index < 2);
            CloseDrainPlugWithMessage(&level_objects[210]);
            object->state_09 = 0;
        } else if ((signed char)object->state_09 > 0) {
            object->state_09--;
        } else if (object->active && object[1].active) {
            object->state_09 = 30;
        }

        if (level_objects[187].active || level_objects[188].active) {
            OpenDrainPlug(&level_objects[210]);
        }

        if (hits[0x6D] || hits[0x6E]) {
            hits[0x6D] = 0;
            hits[0x6E] = 0;
            StunPlayer();
            ShowEventMessage(!level_objects[210].flags ? 18 : 19);
        }

        object = &level_objects[183];
        index = 0;
        do {
            launch_index = index + 55;
            if (object->active == 1) {
                MovePlayerToObject(launch_index);
                StartCameraPan(160, 74, 25);
                object->active = 2;
            } else if (object->active == 2 && camera_steps == 0) {
                object->active = 0;
                EjectPlayerFromObject((long)launch_index);
            }
            object++;
            index++;
        } while (index < 2);
        if (player->integer_y > 200) {
            OpenBustableDoor(&level_objects[177]);
            OpenBustableDoor(&level_objects[174]);
        }
    }

    /* E462E: upper central objects, then unconditional event handling. */
    if (player_region == 5) {
        object = &level_objects[138];
        index = 0;
        do {
            if (object->active && player->emerald_count != 3
            && (signed char)object->active < 4) {
                object->active = 4;
            }
            object += 3;
            index++;
        } while (index < 2);
    }
    object = &level_objects[185];
    index = 0;
    completion = &level_objects[153].active;
    do {
        launch_index = (index & 1) + 57;
        if (object->active == 1) {
            MovePlayerToObject(launch_index);
            StartCameraPan(160, 74, 20);
            object->active = 2;
        } else if (object->active == 2 && camera_steps == 0) {
            object->active = 0;
            EjectPlayerFromObject((long)launch_index);
            *completion = 1;
        }
        object++;
        index++;
    } while (index < 4);
    if (hits[0x6F]) {
        hits[0x6F] = 0;
        SetPlayerPosition(768, player->integer_y);
        StunPlayer();
        ShowEventMessage(20);
        player->state.bytes.high = 2;
        player->velocity_x.value = 0;
        player->velocity_y.value = 0xA0000L;
        scripted_descent = 1;
    }
    if (scripted_descent) {
        if (player->integer_y >= 1736) {
            SetPlayerAirborne();
            scripted_descent = 0;
        } else if (player->integer_y > 1450) {
            SetPlayerAnimation(23, 2);
        } else if (player->integer_y > 1085) {
            SetPlayerAnimation(40, 4);
        } else if (player->integer_y > 720) {
            SetPlayerAnimation(23, 2);
        }
    }
    if (level_objects[144].active || level_objects[180].active) {
        OpenDrainPlug(&level_objects[212]);
    }
    if (hits[0x5E] || hits[0x5F]) {
        if (hits[0x5F] || (level_objects[212].flags && hits[0x5E])) {
            ShowEventMessage(14);
        }
        hits[0x5E] = 0;
        hits[0x5F] = 0;
        StunPlayer();
    }
    if (level_objects[147].active || level_objects[182].active) {
        OpenDrainPlug(&level_objects[214]);
    }
    if (hits[0x66] || hits[0x67]) {
        if (hits[0x66] || (level_objects[214].flags && hits[0x67])) {
            ShowEventMessage(14);
        }
        hits[0x66] = 0;
        hits[0x67] = 0;
        StunPlayer();
    }
}
