#include "lvlobj1.h"
#include "collide.h"
#include "sound.h"

extern unsigned char player_region;
extern unsigned char previous_player_region;
extern unsigned char upper_area_palette_on;
extern unsigned char player_at_center_drain;
extern unsigned char loop_de_force_count;
extern unsigned char switch_loops_left;
extern unsigned char switch_loops_right;
extern unsigned char worm_loops_left;
extern unsigned char worm_loops_right;
extern unsigned char ride_in_progress;
extern unsigned char collision_object_hits[];
extern short collision_object_excluded;
extern short screen_shake_timer;
extern unsigned char counter_sprite_description[];
extern unsigned char level_three_paired_description[];
extern short level_three_final_object_indices[];
void LoseLife(void);
void SetPaletteFromBank(short slot, short palette);
unsigned char CollidePlayerWithLevel(struct Player *player);
void ResetToxicCavesObjectGroup(void);
void SetPlayerAirborne(void);
void StunPlayer(void);
void StartCameraPan(short x, short y, short frames);
void OpenSafetyLids(struct LevelObject *object);
void SpawnCluckEnemy(struct LevelObject *object);
void ResetObjectPairAnimation(struct LevelObject *object);
void LaunchPlayerFromCatcher(struct LevelObject *object);
void ShowRidePrompt(void);
void ResetOffscreenRide(struct LevelObject *object, struct Player *player);


/* E75B6..E98C0. Names and partial layouts are inferred. */
void UpdateToxicCavesEvents(void)
{
    /* The player pointer passes through hand and back in the two state-bit
     * tests: the comma keeps the original byte test in a register (MOVE.B /
     * BTST Dn) and the two names share one register, so the hand-over emits
     * nothing. Declaring them first lets hand join the player's register
     * before the object pointers claim theirs. */
    struct Player *player;
    struct Player *hand;
    struct LevelObject *object;
    struct LevelObject *paired;
    struct LevelObject *cursor;
    short index;
    short inactive;

    player = SELECTED_PLAYER;
    inactive = !*(signed char *)&level_objects[132].active;
    if (inactive && player->integer_x >= 591 && player->integer_x <= 688 &&
        player->integer_y >= 1289 && player->integer_y <= 1320) {
        if (!((hand = player, player = hand, player->state.bytes.high) & 0x80)) {
            LoseLife();
        }
        return;
    }
    if (camera_y <= 546) {
        if (!upper_area_palette_on) {
            SetPaletteFromBank(3, 17);
            level_objects[91].active = 1;
        }
        upper_area_palette_on = 1;
    } else {
        if (upper_area_palette_on) {
            SetPaletteFromBank(3, 16);
        }
        upper_area_palette_on = 0;
    }
    if (player->integer_y >= 1895 && player->integer_y <= 1944 &&
        player->integer_x >= 128 && player->integer_x <= 438) {
        player_region = 4;
    } else if (player->integer_y >= 1895 && player->integer_y <= 1944 &&
               player->integer_x >= 838 && player->integer_x <= 1944) {
        player_region = 5;
    } else if (player->integer_y > 1344 && player->integer_y <= 1956 &&
               player->integer_x >= 439 && player->integer_x <= 839) {
        player_region = 0;
    } else if (player->integer_y > 546 && player->integer_y <= 1327 &&
               player->integer_x <= 432) {
        player_region = 1;
    } else if (player->integer_y > 546 && player->integer_y <= 1327 &&
               player->integer_x >= 847) {
        player_region = 2;
    } else if (player->integer_y <= 560 && player->integer_x >= 461 &&
               player->integer_x <= 819) {
        player_region = 3;
        if (level_objects[129].active && tracked_music_song != 4) {
            PlayMusic(4);
        }
    } else if (player->integer_x >= 435 && player->integer_x <= 844 &&
               player->integer_y >= 578 && player->integer_y <= 1219) {
        player_region = 8;
        CollidePlayerWithLevel(player);
    } else if (player->integer_x >= 164 && player->integer_x <= 300 &&
               player->integer_y >= 1400 && player->integer_y <= 1880) {
        player_region = 9;
    } else if (player->integer_x >= 940 && player->integer_x <= 1115 &&
               player->integer_y >= 1400 && player->integer_y <= 1880) {
        player_region = 10;
    } else if (player->integer_x >= 81 && player->integer_x <= 431 &&
               player->integer_y >= 1330 && player->integer_y <= 1392) {
        player_region = 6;
    } else if (player->integer_x >= 848 && player->integer_x <= 1199 &&
               player->integer_y >= 1330 && player->integer_y <= 1392) {
        player_region = 7;
    } else {
        player_region = 11;
    }
    if (player->integer_y >= 1938 && player->integer_y <= 1952 &&
        player->integer_x >= 615 && player->integer_x <= 663) {
        player_at_center_drain = 1;
    } else {
        player_at_center_drain = 0;
    }
    if (*(signed char *)&level_objects[131].state_09 == -1) {
        if (((previous_player_region == 9 || previous_player_region == 10) &&
             (player_region == 4 || player_region == 5)) ||
            (previous_player_region == 1 && player_region != 1) ||
            (previous_player_region == 2 && player_region != 2)) {
            ResetToxicCavesObjectGroup();
        }
    }
    object = &level_objects[100];
    if (camera_y > 1281 || camera_y < 1017 || camera_x > 597) {
        ResetOffscreenRide(object, player);
    } else {
        object->state_0b &= 0x7f;
    }
    object = &level_objects[102];
    if (camera_y > 1281 || camera_y < 1017 || camera_x < 367) {
        ResetOffscreenRide(object, player);
    } else {
        object->state_0b &= 0x7f;
    }
    if (ride_in_progress) {
        if (player->integer_y > 1340 || player->integer_y < 1140)
            goto clear_ff9980;
        if ((hand = player, player = hand, player->state.bytes.high) & 0x80) {
clear_ff9980:
            ride_in_progress = 0;
        }
    }
    if (player_region == 1 && (camera_x > 138 || camera_y > 737)) {
        ResetObjectPairAnimation(&level_objects[104]);
    }
    if (player_region == 2 && (camera_x < 834 || camera_y > 737)) {
        ResetObjectPairAnimation(&level_objects[106]);
    }
    previous_player_region = player_region;

    /* E79EC: lower central objects. */
    if (player_region == 0) {
        if (collision_object_hits[29] || collision_object_hits[28]) {
            collision_object_hits[29] = 0;
            collision_object_hits[28] = 0;
            ShowEventMessage(15);
        }
        if (collision_object_hits[40] || collision_object_hits[43]) {
            collision_object_hits[40] = 0;
            collision_object_hits[43] = 0;
            StunPlayer();
            ShowEventMessage(level_objects[46].active ? 13 : 14);
        }
        paired = &level_objects[132];
        if (paired->active && paired->state_09 == 5) {
            paired->state_09 = 6;
            player->state.flags = 0;
        }
        if (collision_object_hits[41] && collision_object_hits[42]) {
            collision_object_hits[41] = 0;
            collision_object_hits[42] = 0;
            SpawnCluckEnemy(&level_objects[110]);
        }
        object = &level_objects[30];
        if (object->state_09 == 1) {
            index = 0;
            cursor = object + index;
            do {
                cursor->active = 0;
                SetLevelSpriteAnimation(cursor->sprite, 23, 2);
                cursor++;
                index++;
            } while (index < 2);
            if (level_objects[46].active) {
                ShowEventMessage(6);
            } else {
                ShowEventMessage(5);
                OpenSafetyLids(&level_objects[46]);
            }
            object->state_09 = 0;
        } else if ((signed char)object->state_09 > 0) {
            object->state_09--;
        } else if (object->active && object[1].active) {
            object->state_09 = 30;
        }
        object = &level_objects[33];
        if (object->state_09 == 1) {
            index = 0;
            paired = object + index;
            do {
                paired->active = 0;
                paired->state_0a = 0;
                SetLevelSpriteAnimation(paired->sprite, 21, 2);
                paired += 2;
                index += 2;
            } while (index < 3);
            object->state_09 = 0;
        } else if ((signed char)object->state_09 > 0) {
            object->state_09--;
        } else if (object->active && object[2].active) {
            object->state_09 = 30;
            if (!paired->active) {
                paired->active = 1;
                player->state.bytes.high = 6;
                player->velocity_x.value = 0;
                player->velocity_y.value = 0;
                StartCameraPan(160, 150, 30);
                ShowEventMessage(4);
            } else {
                ShowEventMessage(level_objects[97].active ? 3 : 2);
            }
        } else {
            index = 0;
            cursor = object + index;
            do {
                if (cursor->active && !cursor->state_0a) {
                    cursor->state_0a = 1;
                    if (!paired[1].active && !paired->state_0b) {
                        paired->state_0b = 1;
                        ShowEventMessage(1);
                    }
                }
                cursor += 2;
                index += 2;
            } while (index < 3);
        }
        object = &level_objects[146];
        paired = &level_objects[11];
        if (object->active) {
            SetPlayerPosition(paired->x, paired->y - 18);
            StartCameraPan(160, 74, 50);
            paired->state_0b = 1;
            object->active = 0;
        }
        object = &level_objects[134];
        paired = &level_objects[34];
        cursor = &level_objects[32];
        index = 0;
        do {
            if (object->active == 1) {
                SetPlayerPosition(paired->x, inactive ? paired->y + 8 : paired->y + 12);
                paired->variant = 3;
                paired->state_0c = 0;
                StartCameraPan(160, 74, 10);
                object->active = 2;
                if (!cursor->state_09 && inactive) {
                    SetLevelSpriteAnimation(cursor->sprite, 24, 4);
                    cursor->state_09 = 1;
                    cursor->state_0a = 0;
                    cursor->state_0c = 0;
                }
            } else if (object->active == 2 && !camera_steps) {
                object->active = 0;
                player->velocity_y.value = -196608L;
                player->velocity_x.value = index ? -786432L : 786432L;
                SetPlayerAirborne();
            }
            object = &level_objects[135];
            paired = &level_objects[63];
            index++;
        } while (index < 2);
        object = &level_objects[63];
        paired = &level_objects[135];
        index = 0;
        do {
            if (object->active == 1) {
                SetPlayerPosition(paired->x, paired->y + 12);
                StartCameraPan(160, 74, 30);
                object->active = 2;
                cursor = &level_objects[156];
                switch ((short)*(signed char *)&loop_de_force_count) {
                case 0:
                    CreateObjectSprite(cursor, counter_sprite_description);
                    CreateObjectSprite(cursor + 3, counter_sprite_description);
                    loop_de_force_count++;
                    ShowEventMessage(8);
                    break;
                case 1:
                    CreateObjectSprite(cursor + 1, counter_sprite_description);
                    CreateObjectSprite(cursor + 4, counter_sprite_description);
                    loop_de_force_count++;
                    ShowEventMessage(8);
                    break;
                case 2:
                    CreateObjectSprite(cursor + 2, counter_sprite_description);
                    CreateObjectSprite(cursor + 5, counter_sprite_description);
                    cursor->state_0c = 0;
                    cursor->state_09 = 1;
                    loop_de_force_count++;
                    ShowEventMessage(62);
                    break;
                }
            } else if (object->active == 2 && !camera_steps) {
                object->active = 0;
                player->velocity_y.value = 0;
                player->velocity_y.value = 262144L;
                SetPlayerAirborne();
            }
            object = &level_objects[34];
            paired = &level_objects[134];
            index++;
        } while (index < 2);
        object = &level_objects[34];
        paired = &level_objects[32];
        index = 0;
        do {
            if (object->variant == 3 && ++object->state_0c == 30) {
                object->variant = 0;
                if (paired->state_09) {
                    SetLevelSpriteAnimation(paired->sprite, 27, 2);
                    paired->active = 1;
                    paired->state_09 = 0;
                    paired->state_0a = 0;
                    if (paired->state_0b && paired->secondary_sprite) {
                        paired->secondary_sprite->flags |= 0x8000;
                        paired->state_0b = 0;
                    }
                }
            }
            object = &level_objects[63];
            index++;
        } while (index < 2);
        object = &level_objects[156];
        if (object->state_09 && ++object->state_0c == 90) {
            index = 0;
            paired = object + index;
            do {
                DeleteObjectSprite(paired);
                paired++;
                index++;
            } while (index < 6);
            object->state_09 = 0;
            loop_de_force_count = 0;
        }
        object = &level_objects[11];
        if (object->state_0b && !camera_steps) {
            object->state_0b = 0;
            SetPlayerAirborne();
            player->velocity_x.value = 0;
            player->velocity_y.value = 0;
            SetLevelSpriteAnimation(object->sprite, 1, 4);
        }
        if (player->integer_x >= 479 && player->integer_x <= 607 &&
            player->integer_y >= 1344 && player->integer_y <= 1446) {
            object = &level_objects[22];
            if (!object->state_09 && inactive) {
                ShowEventMessage(16);
            }
            index = 0;
            paired = object + index;
            do {
                if (!paired->state_09) {
                    SetLevelSpriteAnimation(paired->sprite, 24, 4);
                    paired->state_09 = 1;
                    paired->state_0a = 0;
                    paired->state_0c = 0;
                }
                paired++;
                index++;
            } while (index < 3);
        } else if (player->integer_x >= 671 && player->integer_x <= 801 &&
                   player->integer_y >= 1344 && player->integer_y <= 1487) {
            object = &level_objects[25];
            if (!object->state_09 && inactive) {
                ShowEventMessage(16);
            }
            index = 0;
            paired = object + index;
            do {
                if (!paired->state_09) {
                    SetLevelSpriteAnimation(paired->sprite, 24, 4);
                    paired->state_09 = 1;
                    paired->state_0a = 0;
                    paired->state_0c = 0;
                }
                paired++;
                index++;
            } while (index < 3);
        } else if (player->integer_y > 1550) {
            object = &level_objects[22];
            index = 0;
            paired = object + index;
            do {
                if (paired->state_09) {
                    SetLevelSpriteAnimation(paired->sprite, 27, 2);
                    paired->active = 1;
                    paired->state_09 = 0;
                    paired->state_0a = 0;
                    if (paired->state_0b && paired->secondary_sprite) {
                        paired->secondary_sprite->flags |= 0x8000;
                        paired->state_0b = 0;
                    }
                }
                paired++;
                index++;
            } while (index < 6);
        }
    }

    /* E8148: left middle player_region. */
    if (player_region == 1) {
        if (collision_object_hits[46]) {
            collision_object_hits[46] = 0;
            ShowEventMessage(15);
        }
        ShowRidePrompt();
        object = &level_objects[147];
        if (object->active) {
            SetPlayerPosition(object->x, 1364);
            StartCameraPan(160, 74, 10);
        }
        object = &level_objects[148];
        if (object->active) {
            SetPlayerPosition(object->x, 1364);
            StartCameraPan(160, 74, 10);
        }
        LaunchPlayerFromCatcher(&level_objects[136]);
        LaunchPlayerFromCatcher(&level_objects[138]);
        LaunchPlayerFromCatcher(&level_objects[137]);
        LaunchPlayerFromCatcher(&level_objects[139]);
        object = &level_objects[162];
        if (collision_object_hits[155]) {
            collision_object_hits[155] = 0;
            collision_object_excluded = 155;
            hit_exclusion_timer = 24;
            if (!object[(long)*(signed char *)&switch_loops_left].sprite) {
                CreateObjectSprite(object + (long)*(signed char *)&switch_loops_left,
                          counter_sprite_description);
                object[(long)*(signed char *)&switch_loops_left].active = 1;
            }
            switch_loops_left++;
        }
        if (object->state_09) {
            if (!--object->state_09) {
                index = 0;
                paired = object + index;
                do {
                    DeleteObjectSprite(paired);
                    paired->active = 0;
                    paired++;
                    index++;
                } while (index < 5);
            }
        } else if (switch_loops_left == 5) {
            object->state_09 = 60;
            switch_loops_left = 0;
            loop_bonus_a_count++;
            ShowEventMessage(24);
        }
        object = &level_objects[113];
        paired = &level_objects[1];
        if (paired->state_0b && collision_object_hits[79]) {
            collision_object_hits[79] = 0;
            SpawnCluckEnemy(object);
        }
        object = &level_objects[112];
        if (!worm_loops_left && collision_object_hits[80]) {
            collision_object_hits[80] = 0;
            SpawnCluckEnemy(object);
        }
        object = &level_objects[104];
        if (collision_object_hits[153] || collision_object_hits[37]) {
            collision_object_hits[153] = 0;
            collision_object_hits[37] = 0;
            object->state_09 = 1;
            SetLevelSpriteAnimation(object->sprite, 42, 2);
            SetLevelSpriteAnimation(object[1].sprite, 42, 2);
        }
        if (collision_object_hits[78] || collision_object_hits[81]) {
            collision_object_hits[78] = 0;
            collision_object_hits[81] = 0;
            StunPlayer();
            ShowEventMessage(33);
        }
        object = &level_objects[58];
        if (object->state_09 == 1) {
            index = 0;
            paired = object + index;
            do {
                paired->active = 0;
                SetLevelSpriteAnimation(paired->sprite, 23, 2);
                paired++;
                index++;
            } while (index < 2);
            if (level_objects[50].active) {
                ShowEventMessage(20);
            } else {
                ShowEventMessage(19);
                OpenSafetyLids(&level_objects[50]);
            }
            object->state_09 = 0;
        } else if ((signed char)object->state_09 > 0) {
            object->state_09--;
        } else if (object->active && object[1].active) {
            object->state_09 = 30;
        }
        object = &level_objects[1];
        paired = &level_objects[2];
        index = 0;
        do {
            object->state_09 = 1;
            if (object->variant && ++object->state_0c >= 60) {
                object->variant = 0;
                SetLevelSpriteAnimation(object->sprite, 57, 2);
                object->state_0c = 0;
                object->state_0b = 1;
            }
            if (object->active == 4) {
                ShowEventMessage(21);
                SetPlayerPosition(paired->x, paired->y - 18);
                paired->variant = 1;
                paired->state_0c = 0;
                SetLevelSpriteAnimation(paired->sprite, 58, 2);
                player->state.bytes.high = 6;
                StartCameraPan(160, player->sprite->render->y, 30);
                object->active = 5;
            } else if (object->active == 5 && !camera_steps) {
                object->active = 0;
                object->state_09 = 0;
                SetPlayerAirborne();
                SetLevelSpriteAnimation(paired->sprite, 1, 4);
            }
            object = &level_objects[2];
            paired = &level_objects[1];
            index++;
        } while (index < 2);
        object = &level_objects[3];
        paired = &level_objects[1];
        object->state_09 = 1;
        if (object->active == 4) {
            ShowEventMessage(31);
            SetPlayerPosition(paired->x, paired->y - 18);
            paired->variant = 1;
            paired->state_0c = 0;
            SetLevelSpriteAnimation(paired->sprite, 58, 2);
            player->state.bytes.high = 6;
            StartCameraPan(160, 74, 50);
            object->active = 5;
        } else if (object->active == 5 && !camera_steps) {
            object->active = 0;
            object->state_09 = 0;
            paired->state_0c = 0;
            SetPlayerAirborne();
            SetLevelSpriteAnimation(paired->sprite, 1, 4);
        }
        object = &level_objects[89];
        paired = &level_objects[74];
        cursor = &level_objects[72];
        if (player->integer_y > 804 && paired->state_09) {
            index = 0;
            do {
                SetLevelSpriteAnimation(paired->sprite, 27, 2);
                paired->active = 1;
                paired->state_09 = 0;
                paired->state_0a = 0;
                if (paired->state_0b && paired->secondary_sprite) {
                    paired->secondary_sprite->flags |= 0x8000;
                    paired->state_0b = 0;
                }
                collision_angle_override = 0;
                index++;
                paired++;
            } while (index < 2);
            paired -= 2;
        }
        if (*(signed char *)&worm_loops_left >= 3 && ++object->state_0c >= 30 &&
            !paired->state_09 && !paired[1].state_09) {
            worm_loops_left = 0;
            loop_bonus_b_count++;
            object->state_0c = 0;
            SetLevelSpriteAnimation(object->sprite, 45, 2);
        }
        if (!collision_object_hits[44] && !collision_object_hits[45]) {
            return;
        }
        if (collision_object_hits[44]) {
            collision_object_excluded = 44;
            collision_object_hits[44] = 0;
        } else {
            collision_object_excluded = 45;
            collision_object_hits[45] = 0;
        }
        hit_exclusion_timer = 24;
        if (paired->state_09 && paired[1].state_09) {
            return;
        }
        if (*(signed char *)&worm_loops_left < 3 && (signed char)player->emerald_count < 3) {
            PlaySong(78);
            index = 0;
            do {
                if (!paired->state_09) {
                    SetLevelSpriteAnimation(paired->sprite, 24, 4);
                    paired->state_09 = 1;
                    paired->state_0a = 0;
                    paired->state_0c = 0;
                    collision_angle_override = 40;
                }
                index++;
                paired++;
            } while (index < 2);
        }
        worm_loops_left++;
        switch ((long)*(signed char *)&worm_loops_left & 3) {
        case 1:
            SetLevelSpriteAnimation(object->sprite, 46, 2);
            return;
        case 2:
            SetLevelSpriteAnimation(object->sprite, 47, 2);
            return;
        case 3:
            SetLevelSpriteAnimation(object->sprite, 48, 2);
            if (!cursor->active) {
                ShowEventMessage(26);
                cursor->active = cursor->state_0a = 1;
                CreateSecondaryObjectSprite(cursor, level_three_paired_description,
                          ((cursor->sprite->flags & 0x4000) ? -20 : 20) + cursor->x,
                          cursor->y, 48, 48, 0);
            } else {
                ShowEventMessage(27);
            }
            return;
        }
        return;
    }

    /* E8826: right middle player_region. */
    if (player_region == 2) {
        if (collision_object_hits[49]) {
            collision_object_hits[49] = 0;
            ShowEventMessage(15);
        }
        ShowRidePrompt();
        object = &level_objects[149];
        if (object->active) {
            SetPlayerPosition(object->x, 1364);
            StartCameraPan(160, 74, 10);
        }
        object = &level_objects[150];
        if (object->active) {
            SetPlayerPosition(object->x, 1364);
            StartCameraPan(160, 74, 10);
        }
        LaunchPlayerFromCatcher(&level_objects[141]);
        LaunchPlayerFromCatcher(&level_objects[143]);
        LaunchPlayerFromCatcher(&level_objects[142]);
        LaunchPlayerFromCatcher(&level_objects[144]);
        object = &level_objects[167];
        if (collision_object_hits[156]) {
            collision_object_hits[156] = 0;
            collision_object_excluded = 156;
            hit_exclusion_timer = 24;
            if (!object[(long)*(signed char *)&switch_loops_right].sprite) {
                CreateObjectSprite(object + (long)*(signed char *)&switch_loops_right,
                          counter_sprite_description);
                object[(long)*(signed char *)&switch_loops_right].active = 1;
            }
            switch_loops_right++;
        }
        if (object->state_09) {
            if (!--object->state_09) {
                index = 0;
                paired = object + index;
                do {
                    DeleteObjectSprite(paired);
                    paired->active = 0;
                    paired++;
                    index++;
                } while (index < 5);
            }
        } else if (switch_loops_right == 5) {
            object->state_09 = 60;
            switch_loops_right = 0;
            loop_bonus_a_count++;
            ShowEventMessage(24);
        }
        object = &level_objects[114];
        paired = &level_objects[8];
        if (paired->state_0b && collision_object_hits[55]) {
            collision_object_hits[55] = 0;
            SpawnCluckEnemy(object);
        }
        object = &level_objects[115];
        if (!worm_loops_right && collision_object_hits[52]) {
            collision_object_hits[52] = 0;
            SpawnCluckEnemy(object);
        }
        object = &level_objects[106];
        if (collision_object_hits[154] || collision_object_hits[68]) {
            collision_object_hits[154] = 0;
            collision_object_hits[68] = 0;
            object->state_09 = 1;
            SetLevelSpriteAnimation(object->sprite, 42, 2);
            SetLevelSpriteAnimation(object[1].sprite, 42, 2);
        }
        if (collision_object_hits[53] || collision_object_hits[54]) {
            collision_object_hits[53] = 0;
            collision_object_hits[54] = 0;
            StunPlayer();
            ShowEventMessage(33);
        }
        object = &level_objects[56];
        if (object->state_09 == 1) {
            index = 0;
            paired = object + index;
            do {
                paired->active = 0;
                SetLevelSpriteAnimation(paired->sprite, 23, 2);
                paired++;
                index++;
            } while (index < 2);
            if (level_objects[52].active) {
                ShowEventMessage(20);
            } else {
                ShowEventMessage(19);
                OpenSafetyLids(&level_objects[52]);
            }
            object->state_09 = 0;
        } else if ((signed char)object->state_09 > 0) {
            object->state_09--;
        } else if (object->active && object[1].active) {
            object->state_09 = 30;
        }
        object = &level_objects[8];
        paired = &level_objects[9];
        index = 0;
        do {
            object->state_09 = 1;
            if (object->variant && ++object->state_0c >= 60) {
                object->variant = 0;
                SetLevelSpriteAnimation(object->sprite, 57, 2);
                object->state_0c = 0;
                object->state_0b = 1;
            }
            if (object->active == 4) {
                ShowEventMessage(21);
                SetPlayerPosition(paired->x, paired->y - 18);
                paired->variant = 1;
                paired->state_0c = 0;
                SetLevelSpriteAnimation(paired->sprite, 58, 2);
                player->state.bytes.high = 6;
                StartCameraPan(160, player->sprite->render->y, 30);
                object->active = 5;
            } else if (object->active == 5 && !camera_steps) {
                object->active = 0;
                object->state_09 = 0;
                SetPlayerAirborne();
                SetLevelSpriteAnimation(paired->sprite, 1, 4);
            }
            object = &level_objects[9];
            paired = &level_objects[8];
            index++;
        } while (index < 2);
        object = &level_objects[10];
        paired = &level_objects[8];
        object->state_09 = 1;
        if (object->active == 4) {
            ShowEventMessage(31);
            SetPlayerPosition(paired->x, paired->y - 18);
            paired->variant = 1;
            paired->state_0c = 0;
            SetLevelSpriteAnimation(paired->sprite, 58, 2);
            player->state.bytes.high = 6;
            StartCameraPan(160, 74, 50);
            object->active = 5;
        } else if (object->active == 5 && !camera_steps) {
            object->active = 0;
            object->state_09 = 0;
            paired->state_0c = 0;
            SetPlayerAirborne();
            SetLevelSpriteAnimation(paired->sprite, 1, 4);
        }
        object = &level_objects[90];
        paired = &level_objects[76];
        cursor = &level_objects[73];
        if (player->integer_y > 804 && paired->state_09) {
            index = 0;
            do {
                SetLevelSpriteAnimation(paired->sprite, 27, 2);
                paired->active = 1;
                paired->state_09 = 0;
                paired->state_0a = 0;
                if (paired->state_0b && paired->secondary_sprite) {
                    paired->secondary_sprite->flags |= 0x8000;
                    paired->state_0b = 0;
                }
                collision_angle_override = 0;
                index++;
                paired++;
            } while (index < 2);
            paired -= 2;
        }
        if (*(signed char *)&worm_loops_right >= 3 && ++object->state_0c >= 30 &&
            !paired->state_09 && !paired[1].state_09) {
            worm_loops_right = 0;
            loop_bonus_b_count++;
            object->state_0c = 0;
            SetLevelSpriteAnimation(object->sprite, 45, 2);
        }
        if (!collision_object_hits[50] && !collision_object_hits[51]) {
            return;
        }
        if (collision_object_hits[50]) {
            collision_object_excluded = 50;
            collision_object_hits[50] = 0;
        } else {
            collision_object_excluded = 51;
            collision_object_hits[51] = 0;
        }
        hit_exclusion_timer = 24;
        if (paired->state_09 && paired[1].state_09) {
            return;
        }
        if (*(signed char *)&worm_loops_right < 3 && (signed char)player->emerald_count < 3) {
            PlaySong(78);
            index = 0;
            do {
                if (!paired->state_09) {
                    SetLevelSpriteAnimation(paired->sprite, 24, 4);
                    paired->state_09 = 1;
                    paired->state_0a = 0;
                    paired->state_0c = 0;
                    collision_angle_override = 40;
                }
                index++;
                paired++;
            } while (index < 2);
        }
        worm_loops_right++;
        switch ((long)*(signed char *)&worm_loops_right & 3) {
        case 1:
            SetLevelSpriteAnimation(object->sprite, 46, 2);
            return;
        case 2:
            SetLevelSpriteAnimation(object->sprite, 47, 2);
            return;
        case 3:
            SetLevelSpriteAnimation(object->sprite, 48, 2);
            if (!cursor->active) {
                ShowEventMessage(26);
                cursor->active = cursor->state_0a = 1;
                CreateSecondaryObjectSprite(cursor, level_three_paired_description,
                          ((cursor->sprite->flags & 0x4000) ? -20 : 20) + cursor->x,
                          cursor->y, 48, 48, 0);
            } else {
                ShowEventMessage(27);
            }
            return;
        }
        return;
    }

    /* E8E72: lower side passages. */
    if (player_region == 9) {
        if ((player->collision->flags & 0x800) &&
            player->collision->object_index == 66) {
            SetPlayerPosition(280, 1812);
            player->velocity_x.value = 0;
            player->velocity_y.value = -262144L;
        }
        object = &level_objects[140];
        if (object->active) {
            object->active = 0;
            SetPlayerPosition(object->x, 1930);
            StartCameraPan(160, 74, 20);
            level_objects[12].state_0b = 1;
        }
        return;
    }
    if (player_region == 10) {
        if ((player->collision->flags & 0x800) &&
            player->collision->object_index == 159) {
            SetPlayerPosition(1000, 1812);
            player->velocity_x.value = 0;
            player->velocity_y.value = -262144L;
        }
        object = &level_objects[145];
        if (object->active) {
            object->active = 0;
            SetPlayerPosition(object->x, 1930);
            StartCameraPan(160, 74, 20);
            level_objects[13].state_0b = 1;
        }
        return;
    }
    if (player_region == 4) {
        object = &level_objects[12];
        if (object->state_0b && !camera_steps) {
            object->state_0b = 0;
release_left:
            SetPlayerAirborne();
            player->velocity_x.value = -131072L;
release_horizontal:
            player->velocity_y.value = 0;
            SetLevelSpriteAnimation(object->sprite, 1, 4);
        }
        return;
    }
    if (player_region == 5) {
        object = &level_objects[13];
        if (object->state_0b && !camera_steps) {
            object->state_0b = 0;
            SetPlayerAirborne();
            player->velocity_x.value = 131072L;
            goto release_horizontal;
        }
        return;
    }
    if (player_region == 6) {
        object = &level_objects[147];
        if (object->active && !camera_steps) {
            object->active = 0;
            SetPlayerAirborne();
        }
        object = &level_objects[148];
        if (object->active && !camera_steps) {
            object->active = 0;
            SetPlayerAirborne();
        }
        object = &level_objects[136];
        if (object->active) {
            SetPlayerPosition(object->x, 1270);
            StartCameraPan(160, 74, 10);
        }
        object = &level_objects[138];
        if (object->active) {
            SetPlayerPosition(object->x, 1270);
            StartCameraPan(160, 74, 10);
        }
        object = &level_objects[96];
timed_gate:
        paired = &level_objects[11];
        if (!object->variant && object->active == 4) {
            ShowEventMessage(21);
            SetPlayerPosition(paired->x, paired->y - 18);
            paired->state_0b = 1;
            paired->state_0c = 0;
            player->state.bytes.high = 6;
            StartCameraPan(160, 74, 50);
            object->active = 0;
        }
        if (++object->state_0c >= 60) {
            object->state_0c = 0;
            object->variant ^= 1;
            if (!object->variant) {
                SetLevelSpriteAnimation(object->sprite, 57, 2);
                object->state_09 = 1;
                object->state_0b = 0;
            } else {
                SetLevelSpriteAnimation(object->sprite, 58, 2);
            }
        }
        if (object->state_0b && !camera_steps) {
            object->state_0b = 0;
            object->state_0c = 0;
            goto release_left;
        }
        return;
    }
    if (player_region == 7) {
        object = &level_objects[149];
        if (object->active && !camera_steps) {
            object->active = 0;
            SetPlayerAirborne();
        }
        object = &level_objects[150];
        if (object->active && !camera_steps) {
            object->active = 0;
            SetPlayerAirborne();
        }
        object = &level_objects[141];
        if (object->active) {
            SetPlayerPosition(object->x, 1270);
            StartCameraPan(160, 74, 10);
        }
        object = &level_objects[143];
        if (object->active) {
            SetPlayerPosition(object->x, 1270);
            StartCameraPan(160, 74, 10);
        }
        object = &level_objects[82];
        goto timed_gate;
    }
    if (player_region == 11) {
        object = &level_objects[137];
        if (object->active) {
            SetPlayerPosition(object->x, 1270);
            StartCameraPan(160, 74, 20);
        }
        object = &level_objects[142];
        if (object->active) {
            SetPlayerPosition(object->x, 1270);
            StartCameraPan(160, 74, 20);
        }
        object = &level_objects[139];
        if (object->active) {
            SetPlayerPosition(object->x, 1270);
            StartCameraPan(160, 74, 20);
        }
        object = &level_objects[144];
        if (object->active) {
            SetPlayerPosition(object->x, 1270);
            StartCameraPan(160, 74, 20);
        }
        if (collision_object_hits[93]) {
            collision_object_hits[93] = 0;
            if (!level_objects[131].active) {
                ShowEventMessage(41);
            }
        }
        return;
    }
    if (player_region != 3) {
        return;
    }

    /* E931E: upper player_region and the final paired mechanisms. */
    if (collision_object_hits[71] || collision_object_hits[72]) {
        collision_object_hits[71] = 0;
        collision_object_hits[72] = 0;
        if (player->emerald_count == 3) {
            ShowEventMessage(69);
        } else {
            ShowEventMessage(15);
        }
    }
    object = &level_objects[129];
    if (!object->state_0b && player->emerald_count == 3) {
        object->active = object->state_0b = 1;
        object->state_09 = 0;
        SetLevelSpriteAnimation(object->sprite, 6, 2);
        SetLevelSpriteAnimation(object[1].sprite, 7, 2);
        object = &level_objects[151];
        object->active = 0;
        SetLevelSpriteAnimation(object->sprite, 27, 2);
        object[1].active = 0;
        SetLevelSpriteAnimation(object[1].sprite, 27, 2);
    }
    object = &level_objects[87];
    if (object->state_09 == 1) {
        index = 0;
        paired = object + index;
        do {
            paired->active = 0;
            SetLevelSpriteAnimation(paired->sprite, 23, 2);
            paired++;
            index++;
        } while (index < 2);
        if (level_objects[46].active) {
            ShowEventMessage(6);
        } else {
            ShowEventMessage(5);
            OpenSafetyLids(&level_objects[46]);
        }
        object->state_09 = 0;
    } else if ((signed char)object->state_09 > 0) {
        object->state_09--;
    } else if (object->active && object[1].active) {
        object->state_09 = 30;
    }
    object = &level_objects[83];
    if (object->state_09 == 1) {
        index = 0;
        paired = object + index;
        do {
            paired->active = 0;
            paired->state_0a = 0;
            SetLevelSpriteAnimation(paired->sprite, 21, 2);
            paired++;
            index++;
        } while (index < 4);
        object->state_09 = 0;
    } else if ((signed char)object->state_09 > 0) {
        object->state_09--;
    } else if (object->active && object[1].active &&
               object[2].active && object[3].active) {
        object->state_09 = 30;
        index = 0;
        do {
            paired = &level_objects[(long)*(short *)
                ((unsigned char *)level_three_final_object_indices
                 + (short)(index * sizeof(short)))];
            paired->active = 1;
            SetLevelSpriteAnimation(paired->sprite, 60, 2);
            player->state.bytes.high = 22;
            player_timer = 280;
            player->velocity_x.value = 0;
            player->velocity_y.value = 0;
            index++;
        } while (index < 4);
        screen_shake_timer = 120;
        ShowEventMessage(35);
        if (!level_objects[93].active) {
            ShowEventMessage(37);
        }
    } else {
        index = 0;
        paired = object + index;
        do {
            if (paired->active && !paired->state_0a) {
                paired->state_0a = 1;
                screen_shake_timer = 10;
                ShowEventMessage(34);
            }
            paired++;
            index++;
        } while (index < 4);
    }
    object = &level_objects[7];
    if (!level_objects[93].active && --object->state_0c <= 0) {
        /* Both modes use a 60-frame dwell. Separate reset arms are inferred
         * from the original condition test retained after branch merging. */
        if (object->variant) {
            object->state_0c = 60;
        } else {
            object->state_0c = 60;
        }
        object->variant ^= 1;
        if (!object->variant) {
            SetLevelSpriteAnimation(object->sprite, 57, 2);
            object->state_09 = 1;
            object->state_0b = 0;
        } else {
            SetLevelSpriteAnimation(object->sprite, 58, 2);
        }
    }
    if (!object->variant && object->active == 4) {
        if (!object->state_0a) {
            object->state_0a = 1;
            paired = &level_objects[4];
        } else {
            object->state_0a = 0;
            paired = &level_objects[5];
        }
        SetPlayerPosition(paired->x, paired->y - 18);
        paired->variant = 1;
        paired->state_0c = 0;
        paired->active = 6;
        player->state.bytes.high = 6;
        StartCameraPan(160, 74, 50);
        SetLevelSpriteAnimation(paired->sprite, 58, 2);
        object->active = 0;
        ShowEventMessage(64);
    } else if (object->state_0b && !camera_steps) {
        object->state_0b = 0;
        SetPlayerAirborne();
        player->velocity_x.value = 0;
        player->velocity_y.value = 0;
        object->state_0c = 120;
        SetLevelSpriteAnimation(object->sprite, 1, 4);
    }
    object = &level_objects[6];
    object->state_09 = 1;
    paired = &level_objects[7];
    if (object->active == 4) {
        SetPlayerPosition(paired->x, paired->y - 18);
        paired->state_0b = 1;
        paired->variant = 1;
        paired->state_0c = 60;
        SetLevelSpriteAnimation(paired->sprite, 58, 2);
        player->state.bytes.high = 6;
        StartCameraPan(160, 74, 30);
        object->active = 0;
        ShowEventMessage(63);
    }
    object = &level_objects[4];
    paired = &level_objects[5];
    index = 0;
    do {
        object->state_09 = 1;
        if (object->variant && ++object->state_0c >= 60) {
            object->variant = 0;
            SetLevelSpriteAnimation(object->sprite, 57, 2);
            object->state_0c = 0;
            object->state_0b = 1;
        }
        if (object->active == 4) {
            ShowEventMessage(21);
            SetPlayerPosition(paired->x, paired->y - 18);
            paired->variant = 1;
            paired->state_0c = 0;
            SetLevelSpriteAnimation(paired->sprite, 58, 2);
            player->state.bytes.high = 6;
            StartCameraPan(160, player->sprite->render->y, 30);
            object->active = 5;
        } else if ((signed char)object->active >= 5 && !camera_steps) {
            SetLevelSpriteAnimation(object->active == 5 ? paired->sprite : object->sprite, 1, 4);
            object->active = 0;
            object->state_09 = 0;
            SetPlayerAirborne();
        }
        object = &level_objects[5];
        paired = &level_objects[4];
        index++;
    } while (index < 2);
    if (collision_object_hits[89] || collision_object_hits[91]) {
        collision_object_hits[89] = 0;
        collision_object_hits[91] = 0;
        StunPlayer();
    }
    if (collision_object_hits[94] || collision_object_hits[95]) {
        collision_object_hits[94] = 0;
        collision_object_hits[95] = 0;
        ShowEventMessage(40);
    }
}
