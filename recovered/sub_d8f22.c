#include "objdrive.h"

/* Primary level object state machines. Names and layouts are inferred.
 * Unsigned views retain original longword wrapping in path accumulators. */
void UpdateToxicCavesObjects(void)
{
    struct LevelObject *object;
    struct Sprite *sprite;
    struct Player *player = SELECTED_PLAYER;
    /* player and step pass through hand / step_hand and back inside some
     * byte tests: the comma keeps the original byte test in a register
     * (MOVE.B / BTST Dn) and each pair shares one register, so the
     * hand-over emits nothing. Such a test must stand alone as an if
     * condition (inside && it leaves the names conflicting), hence the
     * nested ifs and goto in case 11. */
    struct Player *hand;
    struct LevelObject *other;
    struct ObjectPathStep *step;
    struct ObjectPathStep *step_hand;
    short value;
    short limit;
    short index;

    for (index = 0; index < primary_object_count; index++) {
        object = &level_objects[(long)primary_object_indices[(long)index]];
        sprite = object->sprite;
        switch ((long)object->kind) {
        case 39:
            if (!object->active) {
                break;
            }
            other = &level_objects[93];
            switch ((long)(signed char)object->active) {
            case 1:
                if (object_start_delays[object->variant] == ++object->state_0c) {
                    object->active = 2;
                }
                break;
            case 2:
                object->sprite->y += 4;
                if ((long)object->sprite->y < (other->active ? 124 : 180)) {
                    break;
                }
                CreateSecondaryObjectSprite(object, object_effect_description, sprite->x,
                          sprite->y, 32, 32, 0);
                if (!other->state_0a) {
                    other->state_0a = 3;
                    SetPaletteFromBank(3, 18);
                }
                object->active = 3;
                object->state_0c = 0;
                if (!object->variant) {
                    if (other->active) {
                        other->state_0c += 10;
                    } else {
                        other = &level_objects[91];
                        if ((signed char)other->state_0b <= 2) {
                            other->state_0b += 2;
                        }
                    }
                }
                break;
            case 3:
                if (object->x < 640) {
                    sprite->x -= ending_motion_x[object->state_0c];
                } else {
                    sprite->x += ending_motion_x[object->state_0c];
                }
                sprite->y += ending_motion_y[object->state_0c];
                if (++object->state_0c >= 100) {
                    SetLevelSpriteAnimation(sprite, 27, 2);
                    object->active = 0;
                    object->state_0c = 0;
                    object->sprite->x = object->x;
                    object->sprite->y = object->y;
                    GEMSStopSong(73);
                }
                break;
            }
            break;
        case 31:
            if (!object->active && object->state_09 && object->state_0c) {
                if (!--object->state_0c) {
                    SetLevelSpriteAnimation(object->sprite, 44, 5);
                    object->state_09 = 0;
                }
            }
            if (object->state_0a) {
                if (object->x < 640) {
                    sprite->x -= ending_motion_x[object->state_0c];
                } else {
                    sprite->x += ending_motion_x[object->state_0c];
                }
                sprite->y += ending_motion_y[object->state_0c];
                if (++object->state_0c >= 100) {
                    sprite->flags |= 0x8000;
                    object->state_0a = 0;
                }
            }
            break;
        case 36:
            if ((player->collision->flags & 0x7f) == 9
                && player->integer_y > 1980 && !object->sprite->local_2
                && game_mode == 2) {
                SetPlayerAnimation(23, 2);
                player->velocity_x.value = 0;
                player->velocity_y.value = 0;
                player->state.bytes.high |= 2;
                SpawnSprite(launch_sprite_description, player->integer_x, 2008, 0, 0);
                object->sprite->local_2 = 1;
            }
            if ((signed char)object->active < 0) {
                break;
            }
            switch ((long)(signed char)object->active) {
            case 0:
                if (player_region == 4 || player_region == 5
                    || object->sprite->local_2) {
                    object->active = 1;
                    object->state_0c = 0;
                    if (sprite->flags & 0x4000) {
                        object->state_09 = 1;
                        object->state_0a = -20;
                        sprite->flags &= 0xbfff;
                    } else {
                        object->state_09 = -1;
                        object->state_0a = 20;
                        sprite->flags |= 0x4000;
                    }
                }
                if (player_at_center_drain && !object->sprite->local_2) {
                    object->active = 5;
                }
                break;
            case 1:
                if (++object->state_0c == 120 || object->sprite->local_2) {
                    object->active = 2;
                }
                break;
            case 2:
                SetLevelSpriteAnimation(sprite, 52, 2);
                sprite->x = player->integer_x + (signed char)object->state_0a;
                sprite->y = 2040;
                object->active = 3;
                break;
            case 3:
                sprite->x += (signed char)object->state_09;
                if (--sprite->y == 2014) {
                    object->active = 4;
                }
                break;
            case 4:
                sprite->x += (signed char)object->state_09;
                if (++sprite->y == 2040) {
                    object->active = 0;
                    SetLevelSpriteAnimation(sprite, 27, 2);
                    if (object->sprite->local_2) {
release_life:
                        SetPlayerPosition(sprite->x, sprite->y - 50);
                        LoseLife();
                        object->active = -1;
                    }
                }
                break;
            case 5:
                if (player->integer_x <= 640) {
                    object->state_09 = 1;
                    object->state_0a = -20;
                    sprite->flags &= 0xbfff;
                    object[1].sprite->flags &= 0xbfff;
                } else {
                    object->state_09 = -1;
                    object->state_0a = 20;
                    sprite->flags |= 0x4000;
                    object[1].sprite->flags |= 0x4000;
                }
                object->active = 6;
                object->state_0c = 0;
                ShowEventMessage(48);
                break;
            case 6:
                if (++object->state_0c == 30) {
                    object->active = 7;
                }
                break;
            case 7:
                sprite->x = player->integer_x + (signed char)object->state_0a;
                sprite->y = 2040;
                object[1].sprite->y = sprite->y - 32;
                object[1].sprite->x = sprite->x;
                SetLevelSpriteAnimation(sprite, 53, 2);
                SetLevelSpriteAnimation(object[1].sprite, 54, 6);
                object[1].sprite->render->layer |= 4;
                object->active = 8;
                SpawnSprite(launch_sprite_description, sprite->x, 2008, 0, 0);
                break;
            case 8:
                sprite->x += (signed char)object->state_09;
                object[1].sprite->x = sprite->x;
                sprite->y--;
                object[1].sprite->y--;
                if (sprite->y == 2012) {
                    if (!player_at_center_drain) {
                        object->active = 20;
                    } else {
                        ShowEventMessage(49);
                        object->active = 9;
                        object->state_0b = 0;
                        object->state_0c = 0;
                        SetLevelSpriteAnimation(object[1].sprite, 54, 6);
                        SetPlayerAnimation(39, 6);
                        player->velocity_x.value = 0;
                        player->velocity_y.value = 0;
                        player->state.bytes.high |= 6;
                        player->sprite->render->layer |= 4;
                        if (sprite->flags & 0x4000) {
                            player->sprite->flags |= 0x4000;
                            SetPlayerPosition(sprite->x - 10, sprite->y - 74);
                        } else {
                            player->sprite->flags &= 0xbfff;
                            SetPlayerPosition(sprite->x + 10, sprite->y - 74);
                        }
                        StartCameraPan(160, 112, 20);
                    }
                }
                break;
            case 9:
                if (camera_steps) {
                    break;
                }
                if (controller_buttons & 0x7000) {
                    if ((unsigned short)RandomBelow(100) < 33) {
                        object->state_0b++;
                        if ((signed char)object->state_0b >= 4) {
                            object->active = 10;
                            ShowEventMessage(50);
                        }
                    }
                }
                if (++object->state_0c == 150) {
                    if ((signed char)object->state_0b >= 6) {
                        object->active = 10;
                    } else {
                        object->active = 15;
                    }
                }
                break;
            case 10:
                player->sprite->render->layer &= 0xfffb;
                player->state.flags = 0x100a;
                player->state.bytes.high |= 2;
                SetPlayerAnimation(12, 20);
                LaunchPlayer(190, 0x4000);
                player_timer = 30;
                object->active = 20;
                break;
            case 15:
                SetPlayerAnimation(23, 2);
                object->active = 20;
                object->sprite->local_2 = 2;
                break;
            case 20:
                SetLevelSpriteAnimation(object[1].sprite, 55, 2);
                object->active = 21;
                break;
            case 21:
                sprite->x += (signed char)object->state_09;
                object[1].sprite->x = sprite->x;
                sprite->y += 2;
                object[1].sprite->y += 2;
                if (sprite->y == 2042) {
                    object[1].sprite->render->layer &= 0xfffb;
                }
                if (sprite->y == 2096) {
                    SetLevelSpriteAnimation(sprite, 27, 2);
                    SetLevelSpriteAnimation(object[1].sprite, 27, 2);
                    SpawnSprite(launch_sprite_description, sprite->x, 2008, 0, 0);
                    if (object->sprite->local_2 == 2) {
                        goto release_life;
                    }
                    object->active = 1;
                    object->state_0c = 0;
                    if (sprite->flags & 0x4000) {
                        object->state_09 = 1;
                        object->state_0a = -20;
                        sprite->flags &= 0xbfff;
                    } else {
                        object->state_09 = -1;
                        object->state_0a = 20;
                        sprite->flags |= 0x4000;
                    }
                }
                break;
            }
            break;
        case 11:
            if (player_region != 3) {
                break;
            }
            if ((hand = player, player = hand, player->state.bytes.high) & 1) {
                if ((signed char)object->active < 3) {
                    if (object[2].active) {
                        value = object[2].sprite->flags & 0x4000;
                        if ((player->integer_x < 640 && value)
                            || (player->integer_x > 640 && !value)) {
                            object->active = 4;
                        } else {
                            object[2].sprite->local_1 = 1;
                            object->active = 5;
                            ShowEventMessage(65);
                        }
                        object[3].sprite->local_1 = 1;
                        SetLevelSpriteAnimation(object[3].sprite, 35, 4);
                        object->state_0c = 0;
                    }
                    goto object11_state;
                }
            }
            if (!((hand = player, player = hand, player->state.bytes.high) & 1)) {
                if ((signed char)object->active > 5) {
                    object->active = 1;
                    object->state_0c = 0;
                }
            }
object11_state:
            switch ((long)(signed char)object->active) {
            case 1:
                if (++object->state_0c == 240 && object[2].active) {
                    SetLevelSpriteAnimation(object[3].sprite, 35, 4);
                    object->active = 2;
                    object->state_0c = 0;
                }
                break;
            case 2:
                if (!object[3].sprite->local_1) {
                    sprite->flags ^= 0x4000;
                    if (sprite->flags & 0x4000) {
                        sprite->x = 650;
                    } else {
                        sprite->x = 630;
                    }
                    SetLevelSpriteAnimation(object[2].sprite, 34, 5);
                    object[2].sprite->local_1 = 0;
                    object->active = 3;
                }
                break;
            case 3:
                if (object[2].sprite->local_1) {
                    object[2].sprite->local_1 = 0;
                    SetLevelSpriteAnimation(object[3].sprite, 36, 4);
                    if (!(object[2].sprite->flags & 0x4000)) {
                        object[3].sprite->x = 588;
                        object[3].sprite->flags &= 0xbfff;
                    } else {
                        object[3].sprite->x = 686;
                        object[3].sprite->flags |= 0x4000;
                    }
                    object->active = 1;
                }
                break;
            case 4:
                if (!object[3].sprite->local_1) {
                    sprite->flags ^= 0x4000;
                    if (sprite->flags & 0x4000) {
                        sprite->x = 650;
                    } else {
                        sprite->x = 630;
                    }
                    SetLevelSpriteAnimation(object[2].sprite, 34, 5);
                    object->active = 5;
                }
                break;
            case 5:
                if (object[2].sprite->local_1) {
                    object[2].sprite->local_1 = 0;
                    if (!(object[2].sprite->flags & 0x4000)) {
                        object[3].sprite->x = 588;
                        object[3].sprite->flags &= 0xbfff;
                    } else {
                        object[3].sprite->x = 686;
                        object[3].sprite->flags |= 0x4000;
                    }
                    SetLevelSpriteAnimation(object[3].sprite, 61, 2);
                    object->active = 6;
                    if (object[2].active) {
                        ShowEventMessage(65);
                    }
                }
                break;
            case 6:
                if (++object->state_0c >= 60) {
                    SetLevelSpriteAnimation(object[3].sprite, 36, 4);
                    object->active = 7;
                }
                break;
            }
            if (player->integer_x <= 640) {
                sprite->x -= (640 - (long)player->integer_x) >> 3;
                if (sprite->x < 625) {
                    sprite->x = 625;
                }
            } else {
                sprite->x += ((long)player->integer_x - 640) >> 3;
                if (sprite->x > 655) {
                    sprite->x = 655;
                }
            }
            if (object->secondary_sprite) {
                object->secondary_sprite->x = sprite->x;
            }
            if (object[1].state_0c && !--object[1].state_0c) {
                DeleteSecondaryObjectSprite(object);
            }
            object[1].sprite->x = sprite->x;
            object[1].sprite->y = sprite->y;
            if (player->integer_x <= 600) {
                object[1].sprite->x -= 2;
            } else if (player->integer_x >= 680) {
                object[1].sprite->x += 2;
            }
            if (player->integer_y <= 170) {
                object[1].sprite->y -= 2;
            } else if (player->integer_y >= 240) {
                object[1].sprite->y += 2;
            }
            if (object->state_0a) {
                object->state_0a--;
                if (!object->state_0a) {
                    SetPaletteFromBank(3, 17);
                }
            }
            object += 3;
            sprite = object->sprite;
            if (object[-1].active && sprite->local_1) {
                if (++object->state_09 == 30) {
                    object->state_09 = 0;
                    other = &level_objects[95];
                    if (!other->active
                        && (short)CreateObjectSprite(other, object_projectile_description)) {
                        other->active = 1;
                        if (sprite->flags & 0x4000) {
                            other->sprite->x = sprite->x + 24;
                            other->sprite->flags |= 0x4080;
                        } else {
                            other->sprite->x = sprite->x - 24;
                            other->sprite->flags &= 0xbfff;
                            other->sprite->flags |= 0x80;
                        }
                        other->sprite->y = sprite->y + 24;
                    }
                }
            }
            object--;
            sprite = object->sprite;
            if (object->state_0a) {
                object->state_0a--;
                if (!object->state_0a) {
                    SetPaletteFromBank(3, 17);
                }
            }
            if (object->active && object->state_0c >= 55) {
                object->active = 0;
                object->state_09 = 0;
                object->state_0c = 0;
                if (screen_shake_timer < 30) {
                    screen_shake_timer = 30;
                }
                level_objects[91].active = 4;
                DeleteObjectSprite(object + 1);
                for (value = 0; value < 5; value++) {
                    SpawnSprite(object_effect_description,
                              object_break_x[value] + sprite->x,
                              object_break_y[value] + sprite->y, 0, 0);
                }
                ShowEventMessage(68);
                other = &level_objects[129];
                other->active = 0;
                SetLevelSpriteAnimation(other->sprite, 27, 2);
                SetLevelSpriteAnimation(other[1].sprite, 27, 2);
            }
            if (!object->active) {
                if (sprite) {
                    sprite->x += ending_motion_x[(signed char)object->state_09];
                    sprite->y += ending_motion_y[(signed char)object->state_09];
                    object->state_09++;
                    if ((signed char)object->state_09 >= 100) {
                        DeleteObjectSprite(object);
                        level_objects[91].active = 1;
                    }
                }
                if ((signed char)level_objects[91].state_0b >= 5) {
                    object->state_0a = 0;
                    SetPaletteFromBank(3, 17);
                    SetGameMode(4);
                    player->state.bytes.high = 6;
                    player->velocity_x.value = 0;
                    player->velocity_y.value = 0;
                }
            }
            break;
        case 25:
            if (object->active) {
                sprite->y += 3;
                if ((long)sprite->y >= (long)object->y + 90) {
                    sprite->flags |= 0x8000;
                    object->sprite = 0;
                    object->active = 0;
                }
            }
            break;
        case 3:
            if (object->state_0b && object->secondary_sprite) {
                object->secondary_sprite->x += (signed char)object->state_0b;
                if (++object->state_0c >= 150) {
                    object->secondary_sprite->flags |= 0x8000;
                    object->state_0b = 0;
                }
            }
            if (!object->state_09) {
                break;
            }
            if (object->active && sprite->local_1 == 1) {
                if (ApproxLength(player->integer_x - object->x,
                              player->integer_y - object->y) >= 16) {
                    object->active = 0;
                }
            }
            if (sprite->local_1 != 2) {
                break;
            }
            sprite->local_1 = 0;
            object->state_0a++;
            if (object->state_0a == 3 || object == &level_objects[32]) {
                ShowEventMessage(17);
                SetLevelSpriteAnimation(sprite, 26, 2);
                object->state_0a = 0;
                object->active = 1;
                SpawnSprite(object_effect_description, object->x, object->y, 0, 0);
                if (!object->state_0b) {
                    CreateSecondaryObjectSprite(object, object_burst_description, object->x,
                              object->y, 32, 32, 0);
                    if (object->secondary_sprite) {
                        /* Original D9EA8 overwrites the live outer loop index. */
                        index = frame_counter & 3;
                        SetLevelSpriteAnimation(object->secondary_sprite, (unsigned char)index + 28, 6);
                        object->state_0c = 0;
                        if (player->velocity_x.value < 0) {
                            object->state_0b = -3;
                            object->secondary_sprite->flags |= 0x4000;
                        } else {
                            object->state_0b = 3;
                            object->secondary_sprite->flags &= 0xbfff;
                        }
                    } else {
                        object->state_0b = 0;
                    }
                }
            }
            break;
        case 22:
            if (object->state_0b && !object[1].active) {
                switch ((long)(signed char)object->state_0b) {
                case 1:
                    object[1].sprite->y -= 3;
                    object->state_0b = 2;
                    break;
                case 2:
                    object[1].sprite->y += 3;
                    object->state_0b = 3;
                    break;
                case 3:
                    object[1].sprite->y -= 3;
                    object->state_0b = 4;
                    break;
                case 4:
                    object[1].sprite->y += 3;
                    object->state_0b = 0;
                    break;
                }
            }
            if (!object->active) {
                break;
            }
            switch ((long)(signed char)object->state_09) {
            case 0:
                object[1].sprite->x += ending_motion_x[object->state_0c];
                object[1].sprite->y += ending_motion_y[object->state_0c];
                if (++object->state_0c >= 100) {
                    object[1].sprite->flags |= 0x8000;
                    object[1].active = 1;
                    object->state_09 = 1;
                    object->state_0a = 0;
                    CreateSecondaryObjectSprite(object, object_fall_description, 640, 1424, 16, 16, 0);
                    PlaySong(60);
                }
                break;
            case 1:
                if (++sprite->y >= object_fall_heights[(signed char)object->state_09]) {
                    sprite->flags |= 0x8000;
                    object->state_09++;
                }
                ClearObjectTileRow(object, 40);
                break;
            case 2:
                if (++sprite->y >= object_fall_heights[(signed char)object->state_09]) {
                    object->state_09++;
                }
                ClearObjectTileRow(object, 40);
                break;
            case 3:
                if (++sprite->y >= object_fall_heights[(signed char)object->state_09]) {
                    object->state_09++;
                }
                ClearObjectTileRow(object, 24);
                break;
            case 4:
                if (++sprite->y >= object_fall_heights[(signed char)object->state_09]) {
                    object->active = 2;
                    object->state_09 = 5;
                    if (object->secondary_sprite) {
                        object->secondary_sprite->flags |= 0x8000;
                    }
                    EraseClearedTilePattern();
                    other = &level_objects[36];
                    other->active = 0;
                    other[1].active = 0;
                    other->sprite->flags |= 0x8000;
                    other[1].sprite->flags |= 0x8000;
                }
                ClearObjectTileRow(object, 16);
                GEMSStopSong(60);
                break;
            }
            break;
        case 13:
            if (!object->active) {
                break;
            }
            switch ((long)(signed char)object->state_09) {
            case 0:
                if (!object->variant) {
                    value = 116;
                } else {
                    value = 40;
                }
                if (sprite->flags & 0x4000) {
                    sprite->x++;
                    if ((long)sprite->x >= (long)object->x + value) {
                        sprite->flags &= 0xbfff;
                    }
                } else {
                    sprite->x--;
                    if ((long)sprite->x <= (long)object->x - value) {
                        sprite->flags |= 0x4000;
                    }
                }
                break;
            case 2:
                object->state_0c = 0;
                object->state_09 = 3;
                object->state_0a = RandomRange(3, 5);
                if ((short)(RandomNext() & 1)) {
                    object->state_0a = -(signed char)object->state_0a;
                    sprite->flags |= 0x4000;
                } else {
                    sprite->flags &= 0xbfff;
                }
                break;
            case 3:
                sprite->x += (signed char)object->state_0a;
                if (++object->state_0c >= 110) {
                    DespawnLevelObject(object);
                }
                break;
            }
            break;
        case 30:
            if (object->active) {
                sprite->x += ending_motion_x[object->state_0c];
                sprite->y += ending_motion_y[object->state_0c];
                if (++object->state_0c >= 100) {
                    object->active = 0;
                    SetLevelSpriteAnimation(sprite, 27, 2);
                }
            }
            break;
        case 27:
            if ((short)((signed char)object->state_0b & 0x7f)) {
                switch ((long)(signed char)object->state_09) {
                case 0:
                    if (!camera_steps) {
                        player->state.bytes.high &= 0xfb;
                        player->state.bytes.high |= 0x40;
                        object_path_x.parts.integer = sprite->x;
                        object_path_speed = 0;
                        object->state_09 = 1;
                        object->state_0c = 0;
                    }
                    break;
                case 1:
                    if (controller_buttons & 0x0c) {
                        object->state_09 = 4;
                    } else if (++object->state_0c >= 10
                               && (controller_buttons & 0x70)) {
                        object->state_09 = 0;
                        object->state_0b &= 0x80;
                        object->state_0c = 80;
                        SetLevelSpriteAnimation(sprite, 51, 2);
                        player->state.flags = 0x100a;
                        SetPlayerAnimation(12, 20);
                        player_timer = 30;
                        player->velocity_x.value = 0;
                        player->velocity_y.value = -0x60000;
                    }
                    break;
                case 2:
                case 3:
                case 4:
                    if (controller_buttons & 0x70) {
                        object->state_09 = 0;
                        object->state_0b &= 0x80;
                        object->state_0c = 80;
                        SetLevelSpriteAnimation(sprite, 51, 2);
                        player->state.flags = 0x100a;
                        SetPlayerAnimation(12, 20);
                        player_timer = 30;
                        player->velocity_x.value = 0;
                        player->velocity_y.value = -0x60000;
                    } else if (controller_buttons & 4) {
                        if (object->state_09 != 2) {
                            sprite->flags |= 0x4080;
                            player->sprite->flags |= 0x4080;
                            SetPlayerAnimation(38, 12);
                            object->state_09 = 2;
                            object->variant = 0;
                        }
                    } else if (controller_buttons & 8) {
                        if (object->state_09 != 3) {
                            sprite->flags &= 0xbfff;
                            sprite->flags |= 0x80;
                            player->sprite->flags &= 0xbfff;
                            player->sprite->flags |= 0x80;
                            SetPlayerAnimation(38, 12);
                            object->state_09 = 3;
                            object->variant = 1;
                        }
                    } else {
                        if (object->state_09 != 4) {
                            SetPlayerAnimation(37, 2);
                        }
                        object->state_09 = 4;
                    }
                    if (player->sprite->local_1) {
                        object_path_speed = 0x10000;
                    } else {
                        *(unsigned long *)&object_path_speed -= 0xccUL;
                        if (object_path_speed < 0x5000) {
                            object_path_speed = 0x5000;
                        }
                    }
                    if (object == &level_objects[100]) {
                        value = 32;
                        limit = 552;
                    } else {
                        value = 732;
                        limit = 1248;
                    }
                    if (object->variant) {
                        *(unsigned long *)&object_path_x.value += (unsigned long)object_path_speed;
                        if (limit < object_path_x.parts.integer) {
                            object_path_x.parts.integer = limit;
                        }
                    } else {
                        *(unsigned long *)&object_path_x.value -= (unsigned long)object_path_speed;
                        if (value > object_path_x.parts.integer) {
                            object_path_x.parts.integer = value;
                        }
                    }
                    sprite->x = object_path_x.parts.integer;
                    object[1].sprite->x = sprite->x;
                    SetPlayerPosition(sprite->x, sprite->y - 12);
                    break;
                }
                if (!(short)((signed char)object->state_0a & 3)) {
                    if ((long)(signed char)object->state_0a & 0xffffff80) {
                        sprite->y--;
                    } else {
                        sprite->y++;
                    }
                    SetPlayerPosition(sprite->x, sprite->y - 12);
                }
advance_bob:
                object->state_0a++;
                if (13 <= ((long)(signed char)object->state_0a & 0x7f)) {
                    object->state_0a &= 0x80;
                    *(signed char *)&object->state_0a ^= (signed char)0x80;
                }
            } else {
                if (object->state_0c) {
                    object->state_0c--;
                    if (object->state_0c == 40) {
                        object->active = 1;
                    }
                    if (!object->state_0c || player->integer_y < 1170) {
                        player->sprite->render->layer &= 0xfffb;
                    }
                }
                if ((signed char)object->state_09 < 0) {
                    sprite->x--;
                    object[1].sprite->x--;
                    if ((long)sprite->x <= (long)object->x - 64) {
                        object->state_09 = 1;
                    }
                } else if ((signed char)object->state_09 > 0) {
                    sprite->x++;
                    object[1].sprite->x++;
                    if ((long)sprite->x >= (long)object->x + 64) {
                        object->state_09 = -1;
                    }
                }
                if (!(short)((signed char)object->state_0a & 3)) {
                    if ((long)(signed char)object->state_0a & 0xffffff80) {
                        sprite->y--;
                    } else {
                        sprite->y++;
                    }
                }
                goto advance_bob;
            }
            break;
        case 26:
            if (object->state_09) {
                if (object->x < 640) {
                    sprite->x += ending_motion_x[object->state_0c];
                } else {
                    sprite->x -= ending_motion_x[object->state_0c];
                }
                sprite->y += ending_motion_y[object->state_0c];
                if (++object->state_0c >= 100) {
                    object->active = 0;
                    object->state_09 = 0;
                    sprite->flags |= 0x8000;
                }
            }
            if (object->state_0a) {
                object->sprite->y += 2;
                if ((long)object->sprite->y == (long)object->y + 32) {
                    object->state_0a = 0;
                    object->y += 32;
                }
            }
            break;
        case 21:
            if (!object->state_09) {
                break;
            }
            if (sprite->x < 640) {
                object_path_anchor = &level_objects[78];
            } else {
                object_path_anchor = &level_objects[79];
            }
            if (sprite->y > 1100) {
                object_path_anchor += 2;
            }
            switch ((long)(signed char)object->state_09) {
            case 1:
                if (!camera_steps) {
                    if (++object->state_0c == 120) {
                        SpawnSprite(chain_debris_description, object->x - 32,
                                  object->y - 16, 0, 0x4080);
                        SpawnSprite(chain_debris_description, object->x + 32,
                                  object->y - 16, 0, 0);
                        object->state_0c = 0;
                    }
                    if (!(controller_buttons & 0x0c)) {
                        break;
                    }
                    if (controller_buttons & 4) {
                        object->state_09 = 2;
                        object_path_angle = 0x8000;
                    } else {
                        object->state_09 = 7;
                        object_path_angle = 0;
                        sprite->flags |= 0x4080;
                        player->sprite->flags |= 0x4080;
                    }
                    object_path_speed = 0x8000;
                    object->state_0a = 0;
                    object->state_0c = 0;
                    object_path_x.parts.integer = object->x;
                    object_path_y.parts.integer = object->y;
                    player->state.bytes.high = 0x22;
                    SetPlayerAnimation(43, 4);
                    SpawnSprite(collision_spark_description, object->sprite->x,
                              object->sprite->y - 40, 0, 0);
                    ShowEventMessage(43);
                    PlaySong(75);
                } else {
                    player->velocity_x.value = 0;
                    player->velocity_y.value = 0;
                    player->state.bytes.high &= 0xf7;
                }
                break;
            case 6:
                step = (struct ObjectPathStep *)((unsigned char *)object_loop_right
                    + (short)((signed char)object->state_0a * sizeof(struct ObjectPathStep)));
loop_down:
                if (step->boundary < 0
                    ? (long)object_path_y.parts.integer >= -(long)step->boundary
                    : object_path_x.parts.integer <= step->boundary) {
                    goto advance_loop;
                }
                goto move_loop;
            case 7:
                step = (struct ObjectPathStep *)((unsigned char *)object_loop_right
                    + (short)((signed char)object->state_0a * sizeof(struct ObjectPathStep)));
                if (step->boundary < 0
                    ? (long)object_path_y.parts.integer <= -(long)step->boundary
                    : object_path_x.parts.integer >= step->boundary) {
                    goto advance_loop;
                }
                goto move_loop;
            case 2:
                step = (struct ObjectPathStep *)((unsigned char *)object_loop_left
                    + (short)((signed char)object->state_0a * sizeof(struct ObjectPathStep)));
                goto loop_down;
            case 3:
                step = (struct ObjectPathStep *)((unsigned char *)object_loop_left
                    + (short)((signed char)object->state_0a * sizeof(struct ObjectPathStep)));
                if (step->boundary < 0
                    ? (long)object_path_y.parts.integer <= -(long)step->boundary
                    : object_path_x.parts.integer >= step->boundary) {
advance_loop:
                    AdvanceObjectLoopPath(object, player);
                }
move_loop:
                sprite->x = object_path_x.parts.integer;
                sprite->y = object_path_y.parts.integer;
                SetPlayerPosition(sprite->x, !player->sprite->local_1
                           ? sprite->y - 32 : sprite->y - 12);
                if (sprite->y >= 943 && sprite->y < 946) {
                    if ((signed char)object->state_09 < 6) {
                        if (level_objects[55].active) {
                            goto loop_velocity;
                        }
                        object->state_09 = 14;
                        object_path_angle = 0;
                    } else {
                        if (level_objects[54].active) {
                            goto loop_velocity;
                        }
                        object->state_09 = 15;
                        object_path_angle = 0x8000;
                    }
                    sprite->y = 945;
                    SetPlayerPosition(sprite->x, sprite->y - 12);
                    SetLevelSpriteAnimation(sprite, 8, 2);
                    SetPlayerAnimation(24, 2);
                    sprite->render->layer &= 0xfffb;
                    player->sprite->render->layer &= 0xfffb;
                    player->state.bytes.high &= 0xdf;
                }
loop_velocity:
                object_path_step_x = MulFixed14(object_path_speed, Cosine(object_path_angle));
                object_path_step_y = MulFixed14(object_path_speed, Sine(object_path_angle));
                *(unsigned long *)&object_path_x.value += (unsigned long)object_path_step_x;
                *(unsigned long *)&object_path_y.value += (unsigned long)object_path_step_y;
                if (object->state_0b == 4) {
                    if (!object_path_anchor->sprite->local_1) {
                        object->state_0a--;
                        AdvanceObjectLoopPath(object, player);
                        object->state_0b = 0;
                        object_path_speed = 0x8000;
                        PlaySong(75);
                    }
                } else if ((step_hand = step, step = step_hand, step->state) & 0x80) {
                    *(unsigned long *)&object_path_speed -= 0x480UL;
                    if (object_path_speed <= 0x8000) {
                        object_path_speed = 0x8000;
                    }
                } else {
                    *(unsigned long *)&object_path_speed += 0x2000UL;
                    if (object_path_speed >= 0x60000) {
                        object_path_speed = 0x60000;
                    }
                }
                if (object_path_timer) {
                    object_path_timer--;
                    if (object_path_anchor->sprite->local_1) {
                        SetPlayerAnimation(36, 4);
                        ShowEventMessage(45);
                    }
                }
                if (object->state_0a == 55) {
                    if ((signed char)object->state_09 < 6) {
                        other = &level_objects[68];
                        limit = sprite->x < 552;
                    } else {
                        other = &level_objects[69];
                        limit = sprite->x > 728;
                    }
                    if (!other->active && limit) {
                        other->active = 1;
                        SpawnSprite(object_effect_description, other->x, other->y, 0, 0);
                        PlaySong(53);
                    }
                }
                if (object->state_0a == 56) {
                    if ((signed char)object->state_09 < 6) {
                        if (sprite->x < 476) {
                            object->state_09 = 8;
                        }
                    } else {
                        if (sprite->x > 800) {
                            object->state_09 = 8;
                        }
                    }
                }
                break;
            case 8:
                SetPlayerAnimation(23, 2);
                SetLevelSpriteAnimation(sprite, 27, 2);
                if (sprite->x < 476) {
                    sprite->x = 286;
                } else {
                    sprite->x = 994;
                }
                sprite->y = 1520;
                player->state.bytes.high = 6;
                SetPlayerPosition(sprite->x, sprite->y - 12);
                StartCameraPan(160, 112, 50);
                object->state_09 = 9;
                break;
            case 9:
                if (camera_steps) {
                    break;
                }
                player->state.bytes.high = 2;
                SetPlayerAnimation(24, 2);
                SetLevelSpriteAnimation(sprite, 8, 2);
                if (sprite->x < 476) {
                    other = &level_objects[70];
                    object_path_angle = 0x8000;
                    object->state_09 = 10;
                } else {
                    other = &level_objects[71];
                    object_path_angle = 0;
                    object->state_09 = 11;
                }
                other->active = 1;
                SpawnSprite(object_effect_description, other->x, other->y, 0, 0);
                object_path_speed = 0x8000;
                object_path_x.parts.integer = sprite->x;
                object_path_y.parts.integer = sprite->y;
                object->state_0a = 0;
                PlaySong(106);
                break;
            case 11:
                step = (struct ObjectPathStep *)((unsigned char *)object_path_right
                    + (short)((signed char)object->state_0a * sizeof(struct ObjectPathStep)));
                if (step->boundary < 0
                    ? (long)object_path_y.parts.integer >= -(long)step->boundary
                    : object_path_x.parts.integer >= step->boundary) {
                    goto advance_path;
                }
                goto move_path;
            case 10:
                step = (struct ObjectPathStep *)((unsigned char *)object_path_left
                    + (short)((signed char)object->state_0a * sizeof(struct ObjectPathStep)));
                if (step->boundary < 0
                    ? (long)object_path_y.parts.integer >= -(long)step->boundary
                    : object_path_x.parts.integer <= step->boundary) {
advance_path:
                    AdvanceObjectPath(object, player);
                }
move_path:
                if (object->state_0a == 4) {
                    if (object_path_x.parts.integer < 640) {
                        object_path_x.parts.integer = 184;
                    } else {
                        object_path_x.parts.integer = 1096;
                    }
                }
                sprite->x = object_path_x.parts.integer;
                sprite->y = object_path_y.parts.integer;
                SetPlayerPosition(sprite->x, sprite->y - 12);
                object_path_step_x = MulFixed14(object_path_speed, Cosine(object_path_angle));
                object_path_step_y = MulFixed14(object_path_speed, Sine(object_path_angle));
                *(unsigned long *)&object_path_x.value += (unsigned long)object_path_step_x;
                *(unsigned long *)&object_path_y.value += (unsigned long)object_path_step_y;
                *(unsigned long *)&object_path_speed += 0x2000UL;
                if (object_path_speed >= 0x60000) {
                    object_path_speed = 0x60000;
                }
                if (object->state_0a == 5) {
                    object->state_09 = 12;
                }
                break;
            case 12:
                SetPlayerAirborne();
                player->sprite->render->layer &= 0xfffb;
                player->velocity_y.value = 0xa0000;
                object->state_09 = 13;
                object->state_0c = 0;
                SpawnSprite(object_effect_description, sprite->x, sprite->y, 0, 0);
                GEMSStopSong(75);
                PlaySong(78);
                break;
            case 13:
                if (sprite->x < 640) {
                    sprite->x += ending_motion_x[object->state_0c];
                } else {
                    sprite->x -= ending_motion_x[object->state_0c];
                }
                sprite->y += ending_motion_y[object->state_0c];
                if (++object->state_0c >= 100) {
                    object->state_09 = -1;
                    SetLevelSpriteAnimation(sprite, 27, 2);
                }
                break;
            case 14:
                sprite->x += 4;
                SetPlayerPosition(sprite->x, sprite->y - 12);
                if (sprite->x >= 847) {
                    object->state_09 = 16;
                    player->velocity_x.value = 0x40000;
                    SetLevelSpriteAnimation(sprite, 9, 2);
                    SetPlayerAnimation(25, 2);
                }
                break;
            case 15:
                sprite->x -= 4;
                SetPlayerPosition(sprite->x, sprite->y - 12);
                if (sprite->x <= 432) {
                    object->state_09 = 16;
                    player->velocity_x.value = -0x40000;
                    SetLevelSpriteAnimation(sprite, 9, 2);
                    SetPlayerAnimation(25, 2);
                }
                break;
            case 16:
                SetPlayerAirborne();
                player->sprite->render->layer &= 0xfffb;
                loop_ride_dropped = 1;
                object->state_09 = 13;
                object->state_0c = 0;
                SpawnSprite(object_effect_description, sprite->x, sprite->y, 0, 0);
                ShowEventMessage(67);
                GEMSStopSong(75);
                PlaySong(106);
                break;
            }
            break;
        case 20:
            if (!object->state_09) {
                break;
            }
            switch ((long)(signed char)object->state_09) {
            case 1:
                if (sprite->local_1 == 1) {
                    SetPlayerAnimation(45, 2);
                    CreateSecondaryObjectSprite(object, object_capture_description, object->x,
                              object->y, 72, 72, 0);
                    object->state_09 = 2;
                    ShowEventMessage(51);
                    camera_min_x = 0;
                }
                break;
            case 2:
                if (object->secondary_sprite && object->secondary_sprite->local_3 == 1) {
                    player->state.bytes.low = 10;
                    player->state.bytes.high = 16;
                    SetPlayerAnimation(12, 20);
                    LaunchPlayer(object == &level_objects[129] ? 200 : 480, 0x4000);
                    player_timer = 30;
                    object->state_09 = 3;
                    if (object != &level_objects[129]) {
                        object->state_0c = 100;
                    } else {
                        object->state_0c = 60;
                    }
                }
                break;
            case 3:
                if (--object->state_0c <= 0) {
                    SetLevelSpriteAnimation(sprite, 6, 2);
                    object->active = 1;
                    object->state_09 = 0;
                }
                break;
            }
            break;
        case 7:
            if (!object->active) {
                break;
            }
            if (object->secondary_sprite || (signed char)object->active > 2) {
                switch ((long)(signed char)object->active) {
                case 1:
                    if (object->secondary_sprite->local_1 == 1) {
                        SetLevelSpriteAnimation(object->secondary_sprite, 0, 2);
                        SetPlayerAnimation(23, 2);
                        object->active = 2;
                    }
                    break;
                case 2:
                    if (object->secondary_sprite->local_1 == 2) {
                        if (object->state_09 && !loop_ride_dropped) {
                            object->active = 4;
                        } else {
                            SetPlayerAirborne();
                            object->active = 3;
                            object->secondary_sprite->local_2 = 1;
                            loop_ride_dropped = 0;
                        }
                    }
                    break;
                }
            } else {
                SetPlayerAirborne();
                object->active = 3;
            }
            break;
        case 0:
            if (object->variant && !object->active) {
                break;
            }
            if (object->flags & 0x4000) {
                value = 0x3000;
                limit = 0x30;
            } else {
                value = 0x6000;
                limit = 0x60;
            }
            if ((long)(unsigned short)controller_buttons & (long)value) {
                SetLevelSpriteAnimation(sprite, 2, 2);
            }
            if (sprite->animation_index == 2
                && !((long)(unsigned short)controller_buttons & (long)limit)) {
                SetLevelSpriteAnimation(sprite, 3, 2);
            }
            break;
        }
    }
}
