#include "ordinary2.h"

/* Level-index 2 primary object controller. Names and phase meanings inferred. */
void UpdateMachineObjects(void)
{
    struct LevelObject *object;
    struct Sprite *sprite;
    struct Player *player = SELECTED_PLAYER;
    /* player passes through hand and back in the case 24 state test: the
     * comma keeps the original byte test in a register (MOVE.B / BTST Dn) and
     * both names share one register, so the hand-over emits nothing. */
    struct Player *hand;
    struct LevelObject *cursor;
    short view_left;
    short view_right;
    short view_top;
    struct LevelObject *emerald;
    short value;
    short index;
    short top;
    short right;
    short bottom;
    short view_bottom;

    view_top = camera_y - 4;
    view_bottom = camera_y + 252;
    view_left = camera_x - 28;
    view_right = camera_x + 348;

    for (index = 0; index < primary_object_count; index++) {
        object = &level_objects[(long)primary_object_indices[(long)index]];
        sprite = object->sprite;
        switch ((long)object->kind) {
        case 33:
            if (!object->state_09) {
                break;
            }
            if (player->integer_x >= 681 && player->integer_x <= 790 &&
                player->integer_y >= 143 && player->integer_y <= 215) {
                if (!player->collision) {
                    break;
                }
                SetPlayerAnimation(47, 2);
                screen_shake_timer = 10;
                ShowEventMessage(49);
                if (++object->state_0c == 50) {
                    SetGameMode(4);
                    player->state.bytes.high = 6;
                    player->velocity_x.value = 0;
                    player->velocity_y.value = 0;
                }
                if (++object->state_0a == 5) {
                    object->state_0a = 0;
                    ShowEventMessage(50);
                    SpawnSprite(ordinary_spark_description,
                              RandomRange(690, 782), RandomRange(178, 215),
                              0, ((short)RandomNext() & 1) ? 0x4000L : 0L);
                }
            } else if (player->sprite->animation_index == 47 ||
                       player->sprite->animation_index == 46) {
                SetPlayerAirborne();
                GEMSStopSong(91);
            }
            break;
        case 31:
            if (!object->active) {
                break;
            }
            cursor = object + 1;
            switch ((long)(signed char)object->active) {
            case 1:
                if (++object->state_0c < 180) {
                    break;
                }
                for (value = 0; value < 2; cursor++, value++) {
                    if (!cursor->active) {
                        cursor->active = 1;
                        value = RandomNext() & 3;
                        if (object->flags & 0x4000) {
                            cursor->sprite->x = 914;
                            cursor->sprite->flags |= 0x4000;
                            cursor->state_0a = 1;
                        } else {
                            cursor->sprite->x = 558;
                            cursor->sprite->flags &= 0xbfff;
                            cursor->state_0a = 0;
                        }
                        cursor->sprite->y = 14;
                        cursor->sprite->render->description = &ring_description;
                        cursor->sprite->render->layer = 2;
                        SetLevelSpriteAnimation(cursor->sprite, value + 7, 6);
                        object->state_0c = 0;
                        break;
                    }
                }
                break;
            case 2:
                if (!camera_steps) {
                    screen_shake_timer = 20;
                    object->active = 3;
                    object->state_0c = 0;
                } else {
                    player->velocity_x.value = 0;
                    player->velocity_y.value = 0;
                    player->state.bytes.high &= 0xf7;
                }
                break;
            case 3:
                if (object->flags & 0x4000) {
                    sprite->x += ending_motion_x[object->state_0c];
                } else {
                    sprite->x -= ending_motion_x[object->state_0c];
                }
                sprite->y += ending_motion_y[object->state_0c];
                if (++object->state_0c >= 100) {
                    SetLevelSpriteAnimation(sprite, 6, 2);
                    object->active = 4;
                    object->state_0b = 0;
                }
stop_player:
                player->velocity_x.value = 0;
                player->velocity_y.value = 0;
                break;
            case 4:
                value = RandomNext() & 3;
                if (object->flags & 0x4000) {
                    sprite->x = 914;
                    sprite->flags |= 0x4000;
                    object->state_0a = 1;
                } else {
                    sprite->x = 558;
                    sprite->flags &= 0xbfff;
                    object->state_0a = 0;
                }
                sprite->y = 14;
                sprite->render->description = &ring_description;
                sprite->render->layer = 2;
                SetLevelSpriteAnimation(sprite, value + 7, 6);
                CreateSecondaryObjectSprite(object, object_burst_description, sprite->x,
                          sprite->y, 32, 32, sprite->flags);
                if (object->secondary_sprite) {
                    value = RandomNext() & 3;
                    SetLevelSpriteAnimation(object->secondary_sprite, value + 7, 6);
                }
                object->active = 5;
                break;
            case 5:
                if (sprite->flags & 0x4000) {
                    sprite->x -= 4;
                } else {
                    sprite->x += 4;
                }
                sprite->y += 4;
                if (sprite->y >= 116) {
                    object->active = 6;
                    sprite->render->layer |= 4;
                }
                goto stop_player;
            case 6:
                if (object->secondary_sprite) {
                    if (object->secondary_sprite->flags & 0x4000) {
                        object->secondary_sprite->x -= 4;
                    } else {
                        object->secondary_sprite->x += 4;
                    }
                    object->secondary_sprite->y += 4;
                    if (object->secondary_sprite->y >= 116) {
                        object->secondary_sprite->render->layer |= 4;
                        object->active = 7;
                    }
                }
                if (sprite->flags & 0x4000) {
                    sprite->x -= 4;
                } else {
                    sprite->x += 4;
                }
                sprite->y -= 4;
                goto stop_player;
            case 7:
                if (!object->secondary_sprite) {
                    break;
                }
                if (object->secondary_sprite->flags & 0x4000) {
                    object->secondary_sprite->x -= 4;
                } else {
                    object->secondary_sprite->x += 4;
                }
                object->secondary_sprite->y -= 4;
                if (object->secondary_sprite->y <= 20) {
                    DeleteSecondaryObjectSprite(object);
                    if (++object->state_0b == 3) {
                        object->active = 0;
                        SetPlayerAirborne();
                    } else {
                        object->active = 4;
                    }
                }
                break;
            }
            break;
        case 32:
            if (!object->active) {
                break;
            }
            switch ((long)(signed char)object->active) {
            case 1:
                if (sprite->flags & 0x4000) {
                    sprite->x -= 2;
                } else {
                    sprite->x += 2;
                }
                sprite->y += 2;
                if (sprite->y >= 150) {
                    sprite->render->description = &level_three_reset_render;
                    sprite->render->layer = 4;
                    SetLevelSpriteAnimation(sprite, 39, 1);
                    object->active = 2;
                }
                break;
            case 2:
                if (sprite->flags & 0x4000) {
                    sprite->x--;
                } else {
                    sprite->x++;
                }
                sprite->y++;
                if (sprite->x == 736) {
                    sprite->render->layer = 0;
                    goto activate_phase3;
                }
                break;
            case 3:
                if (++sprite->y == 236) {
                    object->active = 4;
                    SetLevelSpriteAnimation(sprite, 6, 2);
                }
                break;
            case 4:
                if (++sprite->y != 255) {
                    break;
                }
                object->active = 5;
                value = RandomNext() & 3;
                object->state_09 = value;
                sprite->render->layer = ordinary_layers[value];
                sprite->flags ^= ordinary_flips[value];
                sprite->render->description = ordinary_renders[value];
                SetLevelSpriteAnimation(sprite, ordinary_animations[value], 6);
                if (!value) {
                    if (sprite->flags & 0x4000) {
                        CreateSecondaryObjectSprite(object, level_three_secondary_description,
                                  sprite->x + 8, sprite->y - 5, 16, 16, 0x4000);
                    } else {
                        CreateSecondaryObjectSprite(object, level_three_secondary_description,
                                  sprite->x - 8, sprite->y - 5, 16, 16, 0);
                    }
                } else if (value == 1) {
                    if (sprite->flags & 0x4000) {
                        CreateSecondaryObjectSprite(object, level_three_reset_description,
                                  sprite->x + 10, sprite->y - 28, 32, 16, 0x4000);
                    } else {
                        CreateSecondaryObjectSprite(object, level_three_reset_description,
                                  sprite->x - 10, sprite->y - 28, 32, 16, 0);
                    }
                }
                break;
            case 5:
                sprite->y += 2;
                if ((signed char)object->state_09 <= 1 && object->secondary_sprite) {
                    object->secondary_sprite->y += 2;
                }
                if (sprite->y >= 296) {
                    sprite->render->layer |= 4;
                    if (object->secondary_sprite) {
                        object->secondary_sprite->render->layer |= 4;
                    }
                    object->active = 6;
                }
                break;
            case 6:
                if (object->state_0a) {
                    sprite->x += 3;
                    if ((signed char)object->state_09 <= 1 && object->secondary_sprite) {
                        object->secondary_sprite->x += 3;
                    }
                    if (sprite->x < 752) {
                        break;
                    }
                    cursor = &level_objects[92];
select_peer_phase:
                    if (cursor->active == 1) {
                        object->active = 7;
                    } else {
                        object->active = 10;
                    }
                } else {
                    sprite->x -= 3;
                    if ((signed char)object->state_09 <= 1 && object->secondary_sprite) {
                        object->secondary_sprite->x -= 3;
                    }
                    if (sprite->x > 720) {
                        break;
                    }
                    cursor = &level_objects[89];
                    goto select_peer_phase;
                }

                break;
            case 7:
                if (object->state_0a) {
                    sprite->x -= 3;
                    if ((signed char)object->state_09 <= 1 && object->secondary_sprite) {
                        object->secondary_sprite->x -= 3;
                    }
                    if (sprite->x <= 486) {
                        object->active = 20;
                    }
                } else {
                    sprite->x += 3;
                    if ((signed char)object->state_09 <= 1 && object->secondary_sprite) {
                        object->secondary_sprite->x += 3;
                    }
                    if (sprite->x >= 986) {
                        object->active = 20;
                    }
                }
                break;
            case 8:
                object->state_0c = 0;
                object->active = 9;
choose_escape:
                object->state_0a = RandomRange(3, 5);
                if ((short)RandomNext() & 1) {
                    object->state_0a = -object->state_0a;
                    sprite->flags |= 0x4000;
                } else {
                    sprite->flags &= 0xbfff;
                }
                break;
            case 9:
                sprite->x += (signed char)object->state_0a;
                if (++object->state_0c >= 110) {
                    object->active = 0;
                    SetLevelSpriteAnimation(sprite, 6, 2);
                }
                break;
            case 10:
                if (object->state_0a) {
                    sprite->x -= 3;
                    if ((signed char)object->state_09 <= 1 && object->secondary_sprite) {
                        object->secondary_sprite->x -= 3;
                    }
                    if (sprite->x <= 704) {
                        object->state_0a = 0;
                    }
                } else {
                    sprite->x += 3;
                    if ((signed char)object->state_09 <= 1 && object->secondary_sprite) {
                        object->secondary_sprite->x += 3;
                    }
                    if (sprite->x >= 768) {
                        object->state_0a = 1;
                    }
                }
                break;
            case 20:
                object->active = 0;
                SetLevelSpriteAnimation(sprite, 6, 2);
                if ((signed char)object->state_09 <= 1) {
                    DeleteSecondaryObjectSprite(object);
                }
                break;
            }
            break;
        case 29:
            if (ordinary_capture_trigger && object->active && !object->state_0b) {
                object->state_09 = 1;
                object->state_0c = 0;
                object->state_0b = 1;
                player->velocity_x.value = 0;
                player->velocity_y.value = 0;
                player->state.bytes.high = 6;
                player->sprite->delay = 2;
                SetPlayerPosition(player->integer_x, sprite->y - 12);
                CreateSecondaryObjectSprite(object, ordinary_capture_description,
                          player->integer_x, player->integer_y + 16, 48, 32, 0);
                SetLevelSpriteAnimation(sprite, 28, 1);
                StartCameraPan(160, 74, 20);
                PlaySong(84);
            } else {
                ordinary_capture_trigger = 0;
            }
            if (!object->state_09) {
                break;
            }
            switch ((long)(signed char)object->state_09) {
            case 1:
                if (camera_steps || ++object->state_0c != 30) {
                    break;
                }
                if (player->emerald_count == 5) {
                    object->state_0a = 1;
                    ShowEventMessage(36);
                } else {
                    if (abs((long)player->angle) <= 0x4000UL) {
                        object->state_0a = 2;
                    } else {
                        object->state_0a = 0;
                    }
                    ShowEventMessage(37);
                }
                if (!object->state_0a) {
                    object->state_0c = 672;
                } else if (object->state_0a == 1) {
                    object->state_0c = 736;
                } else {
                    object->state_0c = 800;
                }
                if (player->integer_x > object->state_0c) {
                    object->state_09 = 2;
                } else {
                    object->state_09 = 3;
                }
                break;
            case 2:
                SetPlayerPosition(player->integer_x - 2, player->integer_y);
                if (object->secondary_sprite) {
                    object->secondary_sprite->x -= 2;
                }
                if (player->integer_x <= object->state_0c) {
                    object->state_09 = 4;
                }
                break;
            case 3:
                SetPlayerPosition(player->integer_x + 2, player->integer_y);
                if (object->secondary_sprite) {
                    object->secondary_sprite->x += 2;
                }
                if (player->integer_x >= object->state_0c) {
                    object->state_09 = 4;
                }
                break;
            case 4:
                if (object->secondary_sprite) {
                    object->secondary_sprite->flags |= 0x8000;
                    object->secondary_sprite = 0;
                }
                SetPlayerAirborne();
                SetLevelSpriteAnimation(sprite, 6, 2);
                ordinary_capture_trigger = 0;
                collision_object_excluded = 65;
                hit_exclusion_timer = 12;
                object->state_09 = 0;
                object->state_0b = 0;
                object->active = 0;
                GEMSStopSong(84);
                break;
            }
            break;
        case 30:
            if (!object->active) {
                break;
            }
            switch ((long)(signed char)object->state_09) {
            case 0:
                if (!object->variant) {
                    if (!object->state_0b) {
                        sprite->y--;
                        if (object->secondary_sprite) {
                            object->secondary_sprite->y--;
                        }
                        if ((long)sprite->y <= object->y - 50L) {
                            object->state_0b = 1;
                        }
                    } else {
                        sprite->y++;
                        if (object->secondary_sprite) {
                            object->secondary_sprite->y++;
                        }
                        if ((long)sprite->y >= object->y + 50L) {
                            object->state_0b = 0;
                        }
                    }
                } else if (!(sprite->flags & 0x4000)) {
                    sprite->x--;
                    if (object->secondary_sprite) {
                        object->secondary_sprite->x--;
                    }
                    if ((long)sprite->x <= object->x - 32L) {
                        sprite->flags |= 0x4080;
                        if (object->secondary_sprite) {
                            object->secondary_sprite->flags |= 0x4000;
                            object->secondary_sprite->x = sprite->x + 10;
                        }
                    }
                } else {
                    sprite->x++;
                    if (object->secondary_sprite) {
                        object->secondary_sprite->x++;
                    }
                    if ((long)sprite->x >= object->x + 32L) {
                        sprite->flags &= 0xbfff;
                        sprite->flags |= 0x80;
                        if (object->secondary_sprite) {
                            object->secondary_sprite->flags &= 0xbfff;
                            object->secondary_sprite->x = sprite->x - 10;
                        }
                    }
                }
                break;
            case 2:
start_escape:
                object->state_0c = 0;
                object->state_09 = 3;
                goto choose_escape;
            case 3:
                sprite->x += (signed char)object->state_0a;
                if (++object->state_0c >= 110) {
                    object->state_09 = 4;
                    SetLevelSpriteAnimation(sprite, 6, 2);
                    object->active = 0;
                }
                break;
            }
            break;
        case 28:
            if (!object->active) {
                break;
            }
            switch ((long)(signed char)object->state_09) {
            case 0:
                if (!object->variant) {
                    break;
                }
                if (!object->state_0b) {
                    if (!(animation_tick & 3)) {
                        sprite->y--;
                        if (object->secondary_sprite) {
                            object->secondary_sprite->y--;
                        }
                    }
                    if ((long)sprite->y <= object->y - 4L) {
                        object->state_0b = 1;
                    }
                } else {
                    if (!(animation_tick & 3)) {
                        sprite->y++;
                        if (object->secondary_sprite) {
                            object->secondary_sprite->y++;
                        }
                    }
                    if ((long)sprite->y >= object->y + 4L) {
                        object->state_0b = 0;
                    }
                }
                break;
            case 2:
                goto start_escape;
            case 3:
                sprite->x += (signed char)object->state_0a;
                if (++object->state_0c >= 110) {
                    object->state_09 = 4;
                    SetLevelSpriteAnimation(sprite, 6, 2);
                    if (object->variant) {
                        object->active = 0;
                    }
                }
                break;
            }
            break;
        case 3:
            if (sprite->local_1) {
                PlaySong(object->state_09 ? 41 : 56);
                sprite->local_1 = 0;
                if (++object->state_0a == 3) {
                    object->state_0a = 0;
                    object->state_09 = 1;
                    cursor = &level_objects[143] + (object - &level_objects[26]);
                    emerald = &level_objects[84];
                    if (!cursor->active) {
                        if (++machine_cells_opened == 13) {
                            ShowEventMessage(30);
                        }
                        cursor->state_09 = 1;
                        cursor->active = 1;
                        CreateSecondaryObjectSprite(object, object_effect_description,
                                  sprite->x, sprite->y - 44, 32, 32, 0);
                        SetLevelSpriteAnimation(cursor->sprite, 22, 2);
                        if (object != &level_objects[32]) {
                            ShowEventMessage(28);
                            value = RandomNext() & 3;
                            CreateSecondaryObjectSprite(object, object_burst_description,
                                      sprite->x, sprite->y - 44, 32, 32, 0);
                            if (object->secondary_sprite) {
                                SetLevelSpriteAnimation(object->secondary_sprite, value + 7, 6);
                                object->state_0b = RandomRange(3, 5);
                                object->state_0c = 0;
                                if ((short)RandomNext() & 1) {
                                    object->state_0b = -object->state_0b;
                                    object->secondary_sprite->flags |= 0x4000;
                                } else {
                                    object->secondary_sprite->flags &= 0xbfff;
                                }
                            }
                        } else {
                            object->secondary_sprite = 0;
                            if (!player->emeralds[(long)emerald->variant]) {
                                ShowEventMessage(29);
                            }
                        }
                    }
                } else if (!object->state_09) {
                    ShowEventMessage(31);
                }
            }
            if (object->secondary_sprite) {
                object->secondary_sprite->x += (signed char)object->state_0b;
                if (++object->state_0c >= 110) {
                    object->secondary_sprite->flags |= 0x8000;
                    object->secondary_sprite = 0;
                }
            }
            break;
        case 27:
            if (!object->active || !object->state_09) {
                break;
            }
            emerald = &level_objects[84];
            switch ((long)(signed char)object->state_09) {
            case 1:
                if (!object->variant) {
                    value = RandomNext() & 3;
                    CreateSecondaryObjectSprite(object, object_burst_description,
                              sprite->x, sprite->y - 44, 32, 32, 0);
                    if (object->secondary_sprite) {
                        SetLevelSpriteAnimation(object->secondary_sprite, value + 7, 6);
                        object->state_0b = RandomRange(3, 5);
                        object->state_0c = 0;
                        object->state_09 = 2;
                        if ((short)RandomNext() & 1) {
                            object->state_0b = -object->state_0b;
                            object->secondary_sprite->flags |= 0x4000;
                        } else {
                            object->secondary_sprite->flags &= 0xbfff;
                        }
                    } else {
                        object->state_09 = 0;
                    }
                } else if (!player->emeralds[(long)emerald->variant]) {
                    CreateSecondaryObjectSprite(object, ordinary_emerald_description,
                              sprite->x, sprite->y - 44, 32, 32, 0);
                    object->state_09 = 3;
                }
                break;
            case 2:
                object->secondary_sprite->x += (signed char)object->state_0b;
                if (++object->state_0c >= 110) {
                    object->secondary_sprite->flags |= 0x8000;
                    object->secondary_sprite = 0;
                    object->state_09 = 0;
                }
                break;
            case 3:
                object->secondary_sprite->y += 4;
                if (object->secondary_sprite->y >= 1370) {
                    object->secondary_sprite->flags |= 0x8000;
                    object->secondary_sprite = 0;
                    object->state_09 = 0;
                    cursor = &level_objects[84];
                    cursor->active = 0;
                    cursor->state_09 = 1;
                    SetLevelSpriteAnimation(cursor->sprite, 23, 2);
                    cursor->sprite->render->priority = 20;
                }
                break;
            }
            break;
        case 24:
            if (object->state_09) {
                if (!((hand = player, player = hand, player->state.bytes.high) & 1)) {
                    object->state_09 = 0;
                }
            }
            if (!object->active) {
                break;
            }
            if (!object->state_0c) {
                switch ((long)object->variant) {
                case 0:
                    if ((long)sprite->x > object->x - 92L) {
                        MovePlatformWithRider(object, -2);
                    }
                    break;
                case 1:
                    if (sprite->flags & 0x4000) {
                        MovePlatformWithRider(object, 2);
                        if ((long)sprite->x >= object->x + 216L) {
                            sprite->flags &= 0xbfff;
                            object->state_0c = 140;
                        }
                    } else {
                        MovePlatformWithRider(object, -2);
                        if ((long)sprite->x <= object->x - 270L) {
                            sprite->flags |= 0x4000;
                            object->state_0c = 140;
                        }
                    }
                    break;
                case 2:
                    if (sprite->flags & 0x4000) {
                        MovePlatformWithRider(object, 2);
                        if ((long)sprite->x >= object->x + 80L) {
                            sprite->flags &= 0xbfff;
                        }
                    } else {
                        MovePlatformWithRider(object, -2);
                        if ((long)sprite->x <= object->x - 100L) {
                            sprite->flags |= 0x4000;
                        }
                    }
                    break;
                case 3:
                    if (sprite->flags & 0x4000) {
                        MovePlatformWithRider(object, 2);
                        if ((long)sprite->x >= object->x + 60L) {
                            sprite->flags &= 0xbfff;
                            object->state_0c = 60;
                        }
                    } else {
                        MovePlatformWithRider(object, -2);
                        if ((long)sprite->x <= object->x - 60L) {
                            sprite->flags |= 0x4000;
                            object->state_0c = 60;
                        }
                    }
                    break;
                }
            } else {
                object->state_0c--;
            }
            break;
        case 21:
            if (!object->state_09) {
                if (ball_held_by_flipper &&
                    (short)holding_flipper_index == object->variant) {
                    object->state_09 = 1;
                    player->state.bytes.high |= 2;
                    player->velocity_x.value = 0;
                    player->velocity_y.value = 0;
                    PlaySong(74);
                    StartCameraPan(160, 195, 20);
                }
            } else if (!(controller_buttons & 0x60)) {
                object->state_09 = 0;
                player->state.bytes.high &= 0xfd;
                GEMSStopSong(74);
            } else {
                cursor = (struct LevelObject *)&flipper_controls[(long)object->variant];
                if (object->variant == 6) {
                    value = 1023;
                } else {
                    value = 1310;
                }
                if (--sprite->y > value) {
                    ((struct Flipper *)cursor)->y =
                        ((struct Flipper *)cursor)->sprite->y = sprite->y + 24;
                    player->predicted_y.parts.integer--;
                    StartCameraPan(160, 195, 10);
                } else {
                    sprite->y = value;
                    GEMSStopSong(74);
                }
            }
            break;
        case 20:
            value = sprite->x - 24;
            right = sprite->x + 24;
            top = sprite->y - 24;
            bottom = sprite->y + 32;
            if (right < view_left || value > view_right ||
                bottom < view_top || top > view_bottom) {
                sprite->state_flags &= 0x7fff;
                (object + 1)->sprite->state_flags &= 0x7fff;
            } else {
                sprite->state_flags |= 0x8000;
                (object + 1)->sprite->state_flags |= 0x8000;
            }
            break;
        case 13:
            if (!object->active) {
                break;
            }
            switch ((long)(signed char)object->state_09) {
            case 0:
                if (!object->variant) {
                    if (sprite->flags & 0x4000) {
                        if (object->flags & 0x4000) {
                            sprite->y--;
                        } else {
                            sprite->y++;
                        }
                        if ((long)++sprite->x >= object->x + 20L) {
                            sprite->flags &= 0xbfff;
                        }
                    } else {
                        if (object->flags & 0x4000) {
                            sprite->y++;
                        } else {
                            sprite->y--;
                        }
                        if ((long)--sprite->x <= object->x - 20L) {
                            sprite->flags |= 0x4000;
                        }
                    }
                } else if (sprite->flags & 0x4000) {
                    if ((long)--sprite->x <= object->x - 40L) {
                        sprite->flags &= 0xbfff;
                    }
                } else {
                    if ((long)++sprite->x >= object->x + 40L) {
                        sprite->flags |= 0x4000;
                    }
                }
                break;
            case 2:
                goto start_escape;
            case 3:
                sprite->x += (signed char)object->state_0a;
                if (++object->state_0c >= 110) {
                    DespawnLevelObject(object);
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
                        if (object->state_09) {
                            object->active = 4;
                        } else {
                            SetPlayerAirborne();
                            object->active = 3;
                            object->secondary_sprite->local_2 = 1;
                        }
                    }
                    break;
                }
            } else {
                SetPlayerAirborne();
activate_phase3:
                object->active = 3;
            }
            break;

        }
    }
}
