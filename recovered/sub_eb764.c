#include "ordinary3.h"

/* Complete EB764..ED026 ordinary-object controller for level index 3.
 * Q16 construction and displacement arithmetic wrap modulo 2^32.
 * Convert those bits to target signed long before arithmetic right shifts. */
void UpdateShowdownObjects(void)
{
    struct LevelObject *object;
    struct Player *player = SELECTED_PLAYER;
    struct LevelObject *other;
    unsigned short *progress;
    short value;
    short coordinate;
    short index;
    short end;

    if (player->current_x.value < 0x3c0000L && player->velocity_x.value < 0) {
        player->velocity_x.value -= player->velocity_x.value >> 3;
        if (player->current_x.value < 0x120000L && player->velocity_x.value < 0) {
            player->velocity_x.value = 0;
        }
    }
    if (player->current_x.value > 0x6c80000L && player->velocity_x.value > 0) {
        player->velocity_x.value -= player->velocity_x.value >> 3;
        if (player->current_x.value > 0x6f20000L && player->velocity_x.value > 0) {
            player->velocity_x.value = 0;
        }
    }
    if (player->current_y.value < 0x140000L && player->velocity_y.value < 0) {
        player->velocity_y.value -= player->velocity_y.value >> 5;
        if (player->current_y.value < 0xc0000L && player->velocity_y.value < 0) {
            player->velocity_y.value = 0;
        }
    }
    if (player->velocity_y.value > 0x4000L && player->predicted_y.parts.integer < 1200) {
        if (++showdown_fall_ticks > 55) {
            SetPlayerAnimation(57, 3);
            player->state.flags = 0x100b;
            player_timer = 30;
            ShowEventMessage(86);
            showdown_fall_ticks = 0;
        }
    } else {
        showdown_fall_ticks = 0;
    }
    switch ((long)(signed char)showdown_region) {
    case 0:
        value = 0;
        end = showdown_primary_region_ends[0];
        break;
    case 1:
        value = showdown_primary_region_ends[0];
        end = showdown_primary_region_ends[1];
        UpdateShowdownBobbingEnemy(&level_objects[222]);
        UpdateShowdownBobbingEnemy(&level_objects[223]);
        UpdateShowdownGateLift(&level_objects[244]);
        CloseShowdownLiftGate(&level_objects[245]);
        break;
    case 2:
        value = showdown_primary_region_ends[1];
        end = showdown_primary_region_ends[2];
        UpdateShowdownBobbingEnemy(&level_objects[222]);
        UpdateShowdownBobbingEnemy(&level_objects[223]);
        UpdateShowdownGateLift(&level_objects[242]);
        CloseShowdownLiftGate(&level_objects[243]);
        break;
    case 3:
        value = showdown_primary_region_ends[2];
        end = showdown_primary_region_ends[3];
        UpdateShowdownBobbingEnemy(&level_objects[222]);
        UpdateShowdownBobbingEnemy(&level_objects[223]);
        UpdateShowdownPacingEnemy(&level_objects[230]);
        break;
    case 4:
        value = showdown_primary_region_ends[3] - 3;
        end = showdown_primary_region_ends[4];
        UpdateShowdownBobbingEnemy(&level_objects[222]);
        UpdateShowdownBobbingEnemy(&level_objects[223]);
        break;
    case 5:
        value = showdown_primary_region_ends[4] - 2;
        end = showdown_primary_region_ends[5];
        UpdateShowdownBobbingEnemy(&level_objects[222]);
        UpdateShowdownBobbingEnemy(&level_objects[223]);
        UpdateShowdownBobbingEnemy(&level_objects[229]);
        break;
    case 6:
        value = showdown_primary_region_ends[5] - 6;
        end = showdown_primary_region_ends[6];
        break;
    }
    index = value;
    progress = &center_blocks_destroyed;
    for (; index < end; index++) {
        object = &level_objects[(long)primary_object_indices[(long)index]];
        switch ((long)object->kind) {
        case 10:
            switch ((long)(signed char)object->state_09) {
            case 0:
                if (object->sprite->y > object->y) {
                    SetLevelSpriteAnimation(object->sprite, 1, 2);
                    object->sprite->y = object->y;
                    object->state_0b = 0;
                    object->state_0c = 0;
                    object->state_09 = 2;
                    showdown_launch_active = 0;
                    if (object->sprite->y < 1200) {
                        showdown_launcher_armed[(unsigned char)object->index] = 2;
                    } else {
                        showdown_launcher_armed[(unsigned char)object->index] = 0;
                        if (object->x > 896) {
                            other = &level_objects[66];
                        } else {
                            other = &level_objects[63];
                        }
                        other->state_09 = 10;
                    }
                } else {
                    object->state_0b++;
                    object->sprite->y += (long)(signed char)object->state_0b >> 2;
                }
                break;
            case 2:
                break;
            case 1:
                object->state_09 = 0;
                if (object->state_0c++ > (signed char)object->state_0a) {
                    break;
                }
                if (object->state_0c == 1) {
                    SetLevelSpriteAnimation(object->sprite, 7, 2);
                    if (!suppress_launch_message) {
                        ShowEventMessage(93);
                    } else {
                        suppress_launch_message = 0;
                        PlaySong(106);
                    }
                    showdown_launch_active = 1;
                    player->velocity_x.value = -((long)(((unsigned long)(long)object->x << 16)
                                                  - (unsigned long)player->current_x.value) >> 4);
                }
                object->sprite->y -= 9;
                player->velocity_y.value = -0x90000L;
                if (player->state.bytes.low != 11) {
                    SetPlayerAnimation(4, 10);
                }
                player->state.flags = 0x100b;
                player_timer = 30;
                if ((((unsigned short)object->state_0c % 2) == 0) &
                    (object->state_0c < 13)) {
                    SPAWN_SECONDARY(object_effect_description, object->sprite->x,
                                    object->sprite->y + 20, 0, 32);
                }
                break;
            }
            break;
        case 11:
            if (object->state_09 != 1) {
                break;
            }
            object->state_0b++;
            object->sprite->y += (long)(signed char)object->state_0b >> 3;
            object->state_0a--;
            if (!object->flags) {
                object->sprite->x -= (long)(signed char)object->state_0a >> 4;
            } else {
                object->sprite->x += (long)(signed char)object->state_0a >> 4;
            }
            if (object->sprite->y < 2040) {
                break;
            }
            object->state_0b = 0;
            object->state_0a = 64;
            if ((long)player->predicted_x.parts.integer > object->x + 293L ||
                (long)player->predicted_x.parts.integer < object->x - 293L ||
                (long)player->predicted_y.parts.integer > object->y + 220L ||
                (long)player->predicted_y.parts.integer < object->y - 166L) {
                object->sprite->x = object->x;
                object->sprite->y = object->y;
                object->active = 1;
clear_phase:
                object->state_09 = 0;
            }
            break;
        case 13:
            if ((signed char)object->state_09 > 0) {
                object->state_09--;
            }
            switch ((long)(signed char)object->state_0a) {
            case 0:
                if (object->state_0c--) {
                    break;
                }
                object->state_0c = 2;
                (object + 1)->sprite->y++;
                if (object->variant == 1) {
                    value = 1142;
                } else {
                    value = 1210;
                }
                if (object->sprite->y++ < value || (object + 1)->state_09) {
                    break;
                }
                object->state_0a = 1;
                SetLevelSpriteAnimation(object->sprite, 1, 2);
                object->active = 0;
                SetLevelSpriteAnimation((object + 1)->sprite, 1, 2);
                (object + 1)->active = 0;
                break;
            case 1:
                if (!object->state_0b) {
                    SPAWN_SECONDARY(ordinary_large_effect, object->sprite->x,
                                    object->sprite->y - 2, 0, 48);
                }
advance_animation:
                object->state_0a++;
                break;
            case 2:
                if (!object->state_0b) {
                    SPAWN_SECONDARY(object_effect_description, object->sprite->x,
                                    object->sprite->y - 8, 0, 32);
                }
                object->sprite->y -= object->sprite->y - player->predicted_y.parts.integer + 141;
                (object + 1)->sprite->y -= (object + 1)->sprite->y
                    - player->predicted_y.parts.integer + 141;
                goto advance_animation;
            case 3:
            case 5:
                goto advance_animation;
            case 4:
                SetLevelSpriteAnimation(object->sprite, 2, 2);
                object->active = 1;
                SetLevelSpriteAnimation((object + 1)->sprite, 3, 2);
                (object + 1)->active = 1;
                goto advance_animation;
            case 6:
                if (object->variant == 1) {
                    object->sprite->y = 736;
                    (object + 1)->sprite->y = 706;
                } else {
                    object->sprite->y = 532;
                    (object + 1)->sprite->y = 502;
                }
                object->state_0b = 0;
                object->state_0a = 0;
                (object + 1)->state_0c = 0;
                break;
            }
            break;
        case 15:
            switch ((long)(signed char)object->state_09) {
            case 0:
                break;
            case 1:
                object->state_09 = 0;
                switch ((long)object->state_0c) {
                case 0:
                case 1:
                case 2:
                    player->velocity_x.value -= player->velocity_x.value >> 1;
                    object->sprite->y += 3;
follow_lower_platform:
                    player->predicted_y.value = (long)(((unsigned long)(long)object->sprite->y << 16) - 0x1e0000UL);
                    break;
                case 4:
                case 5:
lift_platform:
                    object->sprite->y -= 4;
                    goto follow_lower_platform;
                case 6:
                    object->state_09 = 1;
                    goto lift_platform;
                case 7:
                    object->state_09 = 1;
                    player->velocity_y.value = -0x50000L;
                    object->sprite->y += 2;
                    player->predicted_y.value = (long)(((unsigned long)(long)object->sprite->y << 16) - 0x1e0000UL);
                    ShowEventMessage(28);
                    break;
                case 8:
                    (object - 1)->state_0b = 1;
                    SPAWN_SECONDARY(ordinary_large_effect, (object - 1)->sprite->x,
                                    (object - 1)->sprite->y - 2, 0, 48);
                    /* Fall through. */
                case 9:
                    object->state_09 = 1;
                    object->sprite->y += 2;
                    break;
                case 10:
                    object->state_09 = 1;
                    object->sprite->y -= 3;
                    SPAWN_SECONDARY(object_effect_description, (object - 1)->sprite->x,
                                    (object - 1)->sprite->y - 8, 0, 32);
                    break;
                case 11:
                    object->state_09 = 1;
                    (object - 1)->active = 0;
                    object->active = 0;
                    object->state_0a = (object - 1)->sprite->y
                        - player->predicted_y.parts.integer + 179;
                    object->state_0b = object->sprite->y
                        - player->predicted_y.parts.integer + 179;
                    (object - 1)->sprite->y -= (signed char)object->state_0a;
                    object->sprite->y -= (signed char)object->state_0b;
                    PlaySong(106);
                    break;
                case 12: case 13: case 14: case 15:
                case 17: case 18: case 19: case 20:
                    object->state_09 = 1;
                    break;
                case 16:
                    object->state_09 = 1;
                    SetLevelSpriteAnimation((object - 1)->sprite, 1, 2);
                    SetLevelSpriteAnimation(object->sprite, 1, 2);
                    break;
                case 21:
                    (object - 1)->sprite->y += (signed char)object->state_0a;
                    object->sprite->y += (signed char)object->state_0b;
                    object->state_0c = -1;
                    break;
                }
                object->state_0c++;
                break;
            }
            break;
        case 17:
            if (player->emerald_count != 5) {
update_platform:
                UpdateShowdownGateLift(object);
                break;
            }
            if ((signed char)object->state_09 > 0) {
                player->velocity_x.value = (long)(((unsigned long)(long)object->x << 16)
                                                  - (unsigned long)player->current_x.value) >> 2;
            }
            switch ((long)(signed char)object->state_09) {
            case 0:
                break;
            case 1:
disable_platform:
                object->active = 0;
            case 3: case 4: case 5: case 6: case 7: case 8:
lower_platform:
                object->sprite->y++;
follow_upper_platform:
                player->predicted_y.value = (long)(((unsigned long)(long)object->sprite->y << 16) + 0x1c0000UL);
                player->velocity_y.value = 0;
            case 14: case 15: case 16: case 17: case 18: case 19: case 20:
            case 21: case 22: case 23: case 24: case 25: case 26: case 27:
advance_phase:
                object->state_09++;
                break;
            case 2:
platform_animation:
                SetPlayerAnimation(56, 2);
                goto lower_platform;
            case 9: case 10: case 11: case 12:
                player->velocity_y.value = -0x20000L;
raise_platform:
                object->sprite->y -= 2;
                goto advance_phase;
            case 13:
                player->predicted_y.value = (long)(((unsigned long)(long)object->sprite->y << 16) + 0x1c0000UL);
                player->velocity_y.value = -0x8e000L;
                SetPlayerAnimation(0, 2);
                goto advance_phase;
            case 28:
                object->state_09 = 0;
activate_object:
                object->active = 1;
                break;
            }
            break;
        case 25:
            goto update_platform;
        case 19:
            if ((signed char)object->state_09 > 0) {
                player->velocity_x.value = (long)(((unsigned long)(long)object->x << 16)
                                                  - (unsigned long)player->current_x.value) >> 3;
            }
            switch ((long)(signed char)object->state_09) {
            case 0:
                object->active = object->state_0a;
                break;
            case 1:
                goto disable_platform;
            case 2:
                goto platform_animation;
            case 3: case 4: case 5: case 6: case 7: case 8:
                goto lower_platform;
            case 9:
                if (!(object + 1)->state_0b) {
                    SetLevelSpriteAnimation((object + 1)->sprite, 6, 3);
                    (object + 1)->state_0b = 1;
                    PlaySong(55);
                }
                goto follow_upper_platform;
            case 10:
                player->predicted_y.value = (long)(((unsigned long)(long)object->sprite->y << 16) + 0x1c0000UL);
                player->velocity_y.value = 0;
                if ((controller_buttons & 0x7000) && !animation_gate_mode) {
                    object->state_09++;
                    SetPlayerAnimation(0, 2);
                    object->state_0a = 0;
                }
                break;
            case 11: case 12: case 13: case 14:
                goto raise_platform;
            case 15:
                goto clear_phase;
            }
            break;
        case 21:
            if (object->state_0b == 1) {
                if ((long)player->predicted_x.parts.integer > object->x + 293L ||
                    (long)player->predicted_x.parts.integer < object->x - 293L ||
                    (long)player->predicted_y.parts.integer > object->y + 134L ||
                    (long)player->predicted_y.parts.integer < object->y - 166L) {
                    (object - 1)->state_0a = 1;
                    SetLevelSpriteAnimation(object->sprite, 1, 3);
                    animation_gate_mode = 7;
                    object->state_0b = 0;
                }
            }
            value = ((unsigned char)object->index - 180L) >> 1;
            if (object->x > 896) {
                coordinate = object->sprite->x - ordinary_gate_x[animation_gate_mode];
            } else {
                coordinate = object->sprite->x + ordinary_gate_x[animation_gate_mode];
            }
            showdown_flipper_ptrs[(long)value]->sprite->x = coordinate;
            showdown_flipper_ptrs[(long)value]->x = coordinate;
            coordinate = object->sprite->y + ordinary_gate_y[animation_gate_mode];
            showdown_flipper_ptrs[(long)value]->sprite->y = coordinate;
            showdown_flipper_ptrs[(long)value]->y = coordinate;
            break;
        case 23:
            CloseShowdownLiftGate(object);
            break;
        case 27:
            if ((signed char)object->state_09 > 0) {
                if ((long)player->predicted_x.parts.integer > object->x + 293L ||
                    (long)player->predicted_x.parts.integer < object->x - 293L ||
                    (long)player->predicted_y.parts.integer > object->y + 220L ||
                    (long)player->predicted_y.parts.integer < object->y - 166L) {
                    object->state_09 = 0;
                    object->state_0a = 0;
                    object->active = 0;
                }
            }
            if (object->active) {
                break;
            }
            object->active = 1;
            switch ((long)(signed char)object->state_0a) {
            case 0:
idle_animation:
                SetLevelSpriteAnimation(object->sprite, 10, 2);
                break;
            case 1:
                SetLevelSpriteAnimation(object->sprite, 11, 2);
play_bounce:
                PlaySong(58);
                break;
            case 2:
                SetLevelSpriteAnimation(object->sprite, 12, 2);
                goto play_bounce;
            case 3:
                SPAWN_SECONDARY(object_effect_description, object->sprite->x,
                                object->sprite->y - 8, 4, 32);
                player->predicted_y.value = (long)(((unsigned long)(long)object->y << 16) - 0x1a0000UL);
                player->velocity_y.value = -0x50000L;
                if (player->predicted_x.value > 0x3800000L) {
                    SetLevelSpriteAnimation(object->sprite, 13, 2);
                    player->predicted_x.value = (long)(((unsigned long)(long)object->x << 16) - 0x40000UL);
                    player->velocity_x.value = -0x40000L;
                } else {
                    SetLevelSpriteAnimation(object->sprite, 14, 2);
                    player->predicted_x.value = (long)(((unsigned long)(long)object->x << 16) + 0x40000UL);
                    player->velocity_x.value = 0x40000L;
                }
                object->state_09 = 100;
                goto play_bounce;
            }
            break;
        case 37:
            if ((signed char)object->state_09 > 0) {
                if ((long)player->predicted_x.parts.integer > object->x + 293L ||
                    (long)player->predicted_x.parts.integer < object->x - 293L ||
                    (long)player->predicted_y.parts.integer > object->y + 220L ||
                    (long)player->predicted_y.parts.integer < object->y - 166L) {
                    object->state_09 = 0;
                    object->state_0a = 0;
                    object->active = 0;
                }
            }
            if (object->active) {
                break;
            }
            object->active = 1;
            switch ((long)(signed char)object->state_0a) {
            case 0:
                goto idle_animation;
            case 1:
                SetLevelSpriteAnimation(object->sprite, 11, 2);
                SpawnSprite(collision_bounce_description,
                          ((long)player->integer_x + object->x) >> 1,
                          ((long)player->integer_y + object->y - 16) >> 1, 0, 0);
                ShowEventMessage(59);
                ShowEventMessage(0);
                goto play_bounce;
            case 2:
                SetLevelSpriteAnimation(object->sprite, 12, 2);
                SpawnSprite(collision_bounce_description,
                          ((long)player->integer_x + object->x) >> 1,
                          ((long)player->integer_y + object->y - 16) >> 1, 0, 0);
                ShowEventMessage(60);
                ShowEventMessage(0);
                goto play_bounce;
            case 3:
                SPAWN_SECONDARY(object_effect_description, object->sprite->x,
                                object->sprite->y - 8, 6, 32);
                if (player->predicted_x.parts.integer > 896) {
                    SetLevelSpriteAnimation(object->sprite, 14, 2);
                    player->predicted_x.value = (long)(((unsigned long)(long)object->x << 16) + 0x1e0000UL);
                    player->velocity_x.value = 0x70000L;
                } else {
                    SetLevelSpriteAnimation(object->sprite, 13, 2);
                    player->predicted_x.value = (long)(((unsigned long)(long)object->x << 16) - 0x1e0000UL);
                    player->velocity_x.value = -0x70000L;
                }
                ShowEventMessage(58);
                ShowEventMessage(0);
                SetPlayerAnimation(57, 4);
                player->state.flags = 0x100b;
                player_timer = 90;
                PlaySong(58);
                PlaySong(51);
                object->state_09 = 100;
                break;
            }
            break;
        case 12:
            if (object->state_09 != 1) {
                break;
            }
            if ((signed char)object->state_0b <= 9) {
raise_pickup:
                object->state_0b++;
                object->sprite->y--;
                player->velocity_y.value = 0;
                player->velocity_x.value = 0;
follow_pickup:
                player->predicted_y.value = (long)(((unsigned long)(long)object->sprite->y << 16) + 0xd0000UL);
                break;
            }
            switch ((unsigned long)*progress) {
            case 0:
                ShowEventMessage(1);
                ShowEventMessage(0);
                other = &level_objects[167];
advance_first_progress:
                (*progress)++;
retire_progress_object:
                other->sprite->render->description = &ring_description;
                other->sprite->render->layer = 2;
                SetLevelSpriteAnimation(other->sprite, 5, 4);
                other->active = 0;
                break;
            case 1:
                ShowEventMessage(1);
                ShowEventMessage(0);
                other = &level_objects[168];
                goto advance_first_progress;
            case 2:
                ShowEventMessage(1);
                ShowEventMessage(0);
                other = &level_objects[169];
                goto advance_first_progress;
            case 3:
                ShowEventMessage(2);
                ShowEventMessage(0);
                other = &level_objects[170];
                (*progress)++;
                other->sprite->render->description = &ring_description;
                other->sprite->render->layer = 2;
                SetLevelSpriteAnimation(other->sprite, 5, 4);
                other->active = 0;
                showdown_unlock_remaining--;
                other = &level_objects[222];
                other->sprite->render->description = &ring_description;
                other->sprite->render->layer = 2;
                SetLevelSpriteAnimation(other->sprite, 4, 6);
                other->active = 0;
                other->state_09 = 3;
                if (other->secondary_sprite) {
                    other->secondary_sprite->flags |= 0x8000;
                    other->secondary_sprite = 0;
                }
                other = &level_objects[223];
retire_progress_pair:
                other->sprite->render->description = &ring_description;
                other->sprite->render->layer = 2;
                SetLevelSpriteAnimation(other->sprite, 4, 6);
                other->active = 0;
                other->state_09 = 3;
                if (other->secondary_sprite) {
                    other->secondary_sprite->flags |= 0x8000;
                    other->secondary_sprite = 0;
                }
                break;
            case 4:
                SpawnSprite(collision_flash_description, player->integer_x,
                          player->integer_y, 0, 0);
                ShowEventMessage(3);
                ShowEventMessage(0);
                (*progress)++;
                break;
            case 5:
flash_pickup:
                SpawnSprite(collision_flash_description, player->integer_x,
                          player->integer_y, 0, 0);
finish_pickup_message:
                ShowEventMessage(3);
                ShowEventMessage(0);
                break;
            }
reset_pickup:
            object->sprite->x = object->x;
            object->sprite->y = object->y;
            player->predicted_y.value = (long)(((unsigned long)(long)object->sprite->y << 16) + 0xd0000UL);
            object->active = 1;
            object->state_09 = 0;
            object->state_0b = 0;
            break;
        case 16:
            if (object->state_09 != 1) {
                break;
            }
            if ((signed char)object->state_0b <= 9) {
                goto raise_pickup;
            }
            switch ((unsigned long)left_blocks_destroyed) {
            case 0:
                ShowEventMessage(1);
                ShowEventMessage(0);
                other = &level_objects[172];
advance_second_progress:
                left_blocks_destroyed++;
                goto retire_progress_object;
            case 1:
                ShowEventMessage(1);
                ShowEventMessage(0);
                other = &level_objects[173];
                goto advance_second_progress;
            case 2:
                ShowEventMessage(2);
                ShowEventMessage(0);
                other = &level_objects[174];
                left_blocks_destroyed++;
                other->sprite->render->description = &ring_description;
                other->sprite->render->layer = 2;
                SetLevelSpriteAnimation(other->sprite, 5, 4);
                other->active = 0;
                showdown_unlock_remaining -= 2;
                other = &level_objects[229];
                goto retire_progress_pair;
            case 3:
                SpawnSprite(collision_flash_description, player->integer_x,
                          player->integer_y, 0, 0);
                left_blocks_destroyed++;
                goto finish_pickup_message;
            case 4:
                goto flash_pickup;
            }
            goto reset_pickup;
        case 20:
            if (object->state_09 != 1) {
                break;
            }
            if ((signed char)object->state_0b <= 12) {
                object->state_0b++;
                object->sprite->y--;
                player->velocity_y.value = 0;
                goto follow_pickup;
            }
            showdown_boss_hit_done = 1;
            object->sprite->x = object->x;
            object->sprite->y = object->y;
            player->predicted_y.value = (long)(((unsigned long)(long)object->sprite->y << 16) + 0xd0000UL);
            object->active = 1;
            object->state_09 = 0;
            object->state_0b = 0;
            SpawnSprite(collision_flash_description, player->integer_x,
                      player->integer_y, 0, 0);
            break;
        case 30:
            if ((signed char)object->state_09 < 1) {
                break;
            }
            if (object->state_09 == 2) {
                player->predicted_x.value = (long)(((unsigned long)(long)object->x << 16) + 0x1c0000UL);
                player->predicted_y.value = (long)(((unsigned long)(long)object->y << 16) - 0x190000UL);
            }
            if (object->state_0a == 1) {
                SetLevelSpriteAnimation(object->sprite, 23, 1);
                object->state_0a = 0;
            }
            switch ((unsigned long)launcher_script_event) {
            case 1:
                SetLevelSpriteAnimation((object + 1)->sprite, 24, 1);
                launcher_script_event = 0;
                break;
            case 2:
                object->state_09 = 1;
                player->state.bytes.high = 2;
                player->velocity_x.value = -0x70000L;
                player->velocity_y.value = 0;
                SetLevelSpriteAnimation((object + 1)->sprite, 31, 1);
                launcher_script_event = 0;
                break;
            case 3:
                player->state.bytes.high = 0;
                SetLevelSpriteAnimation(object->sprite, 29, 1);
finish_launcher:
                SetLevelSpriteAnimation((object + 1)->sprite, 28, 1);
                object->state_09 = 0;
                launcher_script_event = 0;
                goto activate_object;
            }
            break;
        case 36:
            if ((signed char)object->state_09 < 1) {
                break;
            }
            if (object->state_09 == 2) {
                player->predicted_x.value = (long)(((unsigned long)(long)object->x << 16) - 0x1d0000UL);
                player->predicted_y.value = (long)(((unsigned long)(long)object->y << 16) - 0x190000UL);
            }
            if (object->state_0a == 1) {
                SetLevelSpriteAnimation(object->sprite, 25, 1);
                object->state_0a = 0;
            }
            switch ((unsigned long)launcher_script_event) {
            case 1:
                SetLevelSpriteAnimation((object + 1)->sprite, 26, 1);
                launcher_script_event = 0;
                break;
            case 2:
                object->state_09 = 1;
                player->state.bytes.high = 2;
                player->velocity_x.value = 0x70000L;
                player->velocity_y.value = 0;
                SetLevelSpriteAnimation((object + 1)->sprite, 32, 1);
                launcher_script_event = 0;
                break;
            case 3:
                player->state.bytes.high = 0;
                SetLevelSpriteAnimation(object->sprite, 30, 1);
                goto finish_launcher;
            }
            break;
        case 62:
            UpdateShowdownBobbingEnemy(object);
            break;
        case 64:
            UpdateShowdownPacingEnemy(object);
            break;
        case 48:
            if (object->state_09 != 1) {
                break;
            }
            switch ((long)(signed char)object->state_0a) {
            case 0:
                player->predicted_x.value = (long)(((unsigned long)(long)(object + 1)->sprite->x << 16) + 0x20000UL);
                player->predicted_y.value = (long)(((unsigned long)(long)(object + 1)->sprite->y << 16) - 0x190000UL);
                player->velocity_y.value = 0;
                player->velocity_x.value = 0;
                if ((signed char)object->state_0b++ < 5) {
                    break;
                }
                player->state.bytes.high = 2;
                object->sprite->x--;
                (object + 1)->sprite->x--;
check_slide_distance:
                if (object->state_0b == 50) {
                    object->state_0b = 0;
                    object->state_0a = 1;
                    SetLevelSpriteAnimation((object + 1)->sprite, 38, 1);
                }
                break;
            case 1:
slide_wait:
                player->state.bytes.high = 0;
                if ((signed char)object->state_0b++ == 10) {
                    object->state_0b = 0;
                    object->state_0a = 2;
                }
                break;
            case 2:
                if (!object->state_0c--) {
                    object->state_0c = 0;
                    object->sprite->x++;
                    (object + 1)->sprite->x++;
                    goto finish_slide;
                }
                break;
            }
            break;
        case 50:
            if (object->state_09 != 1) {
                break;
            }
            switch ((long)(signed char)object->state_0a) {
            case 0:
                player->predicted_x.value = (long)(((unsigned long)(long)(object + 1)->sprite->x << 16) - 0x20000UL);
                player->predicted_y.value = (long)(((unsigned long)(long)(object + 1)->sprite->y << 16) - 0x190000UL);
                player->velocity_y.value = 0;
                player->velocity_x.value = 0;
                if ((signed char)object->state_0b++ < 5) {
                    break;
                }
                object->state_0c = 1;
                player->state.bytes.high = 2;
                object->sprite->x++;
                (object + 1)->sprite->x++;
                goto check_slide_distance;
            case 1:
                goto slide_wait;
            case 2:
                if (object->state_0c--) {
                    break;
                }
                object->state_0c = 0;
                object->sprite->x--;
                (object + 1)->sprite->x--;
finish_slide:
                if ((signed char)object->state_0b++ == 44) {
                    object->state_0b = 0;
                    object->state_0a = 0;
                    object->state_09 = 0;
                    object->active = 1;
                    SetLevelSpriteAnimation((object + 1)->sprite, 37, 1);
                }
                break;
            }
            break;
        /* These kinds are explicit no-action entries in the original table. */
        case 14: case 18: case 22: case 24: case 26: case 28: case 29:
        case 31: case 32: case 33: case 34: case 35:
        case 38: case 39: case 40: case 41: case 42: case 43: case 44:
        case 45: case 46: case 47: case 49:
        case 51: case 52: case 53: case 54: case 55: case 56: case 57:
        case 58: case 59: case 60: case 61: case 63:
            break;
        }
    }
}
