#include "capthree.h"

/* Expand the original repeated writes to the shared collision work record. */
#define SET_SPRITE_RECTANGLE() \
    machine_collision_shape.x = object->sprite->x + shape->x; \
    machine_collision_shape.y = object->sprite->y + shape->y; \
    machine_collision_shape.horizontal.end_x = object->sprite->x + shape->horizontal.end_x; \
    machine_collision_shape.end_y = object->sprite->y + shape->end_y

#define SET_SPRITE_CIRCLE() \
    machine_collision_shape.x = object->sprite->x + shape->x; \
    machine_collision_shape.y = object->sprite->y + shape->y; \
    machine_collision_shape.horizontal.radius = shape->horizontal.radius; \
    machine_collision_shape.flags = shape->flags

short CollideMachineObjects(struct Player *player)
{
    short enabled;
    short distance;
    struct CollisionShape bounds;
    struct LevelObject *object;
    struct CollisionShape *shape;
    struct LevelObject *origin;
    short offset;
    short cell;
    short index;
    short count;
    short left;
    short top;
    short right;
    short bottom;
    short inner;
    long hit;

    bounds.x = player->integer_x - 12;
    bounds.y = player->integer_y - 12;
    bounds.horizontal.end_x = player->integer_x + 12;
    bounds.end_y = player->integer_y + 12;
    offset = capture_three_grid[((long)player->integer_y / 128) * 16
                              + (long)player->integer_x / 128];
    count = *(short *)((unsigned char *)capture_three_grid + (short)(offset * 2));
    for (index = 0; index < count; index++) {
        cell = *(short *)((unsigned char *)(capture_three_grid + 1)
                          + (short)((offset + index) * 2));
        object = &level_objects[(long)cell];
        shape = object->secondary_description;
        if (!shape) {
            continue;
        }
        left = shape->x + object->x;
        top = shape->y + object->y;
        right = shape->horizontal.end_x + object->x;
        bottom = shape->end_y + object->y;
        if ((long)(left > right ? left : right) <= bounds.x ||
            (long)(left < right ? left : right) >= bounds.horizontal.end_x ||
            (long)(top > bottom ? top : bottom) <= bounds.y ||
            (long)(top < bottom ? top : bottom) >= bounds.end_y) {
            continue;
        }
        switch ((long)object->kind) {
        case 33:
            shape = &capture_three_shapes[18];
            machine_collision_shape.x = shape->x + object->x;
            machine_collision_shape.y = shape->y + object->y;
            machine_collision_shape.horizontal.end_x = shape->horizontal.end_x + object->x;
            machine_collision_shape.end_y = shape->end_y + object->y;
            machine_collision_shape.flags = 0;
            hit = TestSegmentCollision(&machine_collision_shape, player, &distance);
            if (hit) {
                if (object->state_09) {
                    goto activate_grace;
                }
                /* This bounce finishes on its first pass. MCC68K removes
                   the backedge after preserving the argument cleanup. */
                for (;;) {
                    ResolveShapeCollision(player, &machine_collision_shape, hit);
                    break;
                }
                return 1;
            }
            break;
        case 9:
            if (!object->active) {
                break;
            }
            if (object->flags & 0x4000) {
                shape = &capture_three_shapes[13];
            } else {
                shape = &capture_three_shapes[12];
            }
            SET_SPRITE_RECTANGLE();
            machine_collision_shape.flags = shape->flags;
            hit = TestSegmentCollision(&machine_collision_shape, player, &distance);
            if (hit) {
                ResolveShapeCollision(player, &machine_collision_shape, hit);
                ClampPlayerSpeed(3);
                SpawnSprite(collision_spark_description, object->x,
                          object->y - 12, 0, 0);
                object->active = 0;
                SetLevelSpriteAnimation(object->sprite, 6, 2);
                ShowEventMessage(13);
                return 1;
            }
            break;
        case 2:
            if (object->active) {
                EnterMultiBall(object);
                return 1;
            }
            break;
        case 14:
            if (object->state_09 == 0) {
                shape = &capture_three_shapes[7];
            } else if (object->state_09 == 1) {
                shape = &capture_three_shapes[8];
            } else {
                shape = &capture_three_shapes[9];
            }
            SET_SPRITE_RECTANGLE();
            machine_collision_shape.flags = shape->flags;
            hit = TestSegmentCollision(&machine_collision_shape, player, &distance);
            if (hit) {
                ResolveShapeCollision(player, &machine_collision_shape, hit);
                return 1;
            }
            break;
        case 25:
            if (object->active) {
                break;
            }
            shape = &capture_three_shapes[6];
            SET_SPRITE_CIRCLE();
            if (!TestCircleCollision(&machine_collision_shape, player, &distance)) {
                break;
            }
            cell = object - machine_launch_wheels;
            /* Like the original, only the four gate records assign enabled. */
            switch ((long)cell) {
            case 0:
                if ((long)object->sprite->y - 90 > player->integer_y) {
                    enabled = object->sprite->local_1 == 4;
                } else {
                    enabled = object->sprite->local_1 == 6;
                }
                break;
            case 1:
                enabled = object->sprite->local_1 == 1;
                break;
            case 2:
                enabled = machine_capture_gate_a;
                break;
            case 3:
                enabled = machine_capture_gate_b;
                break;
            }
            if (enabled) {
                player->state.bytes.high = 4;
                player->velocity_x.value = 0;
                player->velocity_y.value = 0;
                SetPlayerPosition(object->sprite->x, object->sprite->y - 56);
                object->active = 1;
                StartCameraPan(160, 74, 30);
                object->sprite->local_3 = object->sprite->local_1;
                machine_capture_gate_a = 0;
                machine_capture_gate_b = 0;
                origin = &left_wheel_bobbing_enemy;
                if (cell == 0 && origin->active) {
                    origin->active = 0;
                    SetLevelSpriteAnimation(origin->sprite, 6, 2);
                    if (origin->secondary_sprite) {
                        origin->secondary_sprite->flags |= 0x8000;
                        origin->secondary_sprite = 0;
                    }
                }
                if ((!left_wheel_emerald_taken && cell == 0) ||
                    (!right_wheel_emerald_taken && cell == 1)) {
                    wheel_emerald_pending = 1;
                } else {
                    player->state.bytes.high |= 2;
                }
                return 0;
            }
            ResolveShapeCollision(player, &machine_collision_shape, 3);
            player->velocity_x.value = MulFixed14(player->velocity_x.value, 0x2ccc);
            player->velocity_y.value = MulFixed14(player->velocity_y.value, 0x2ccc);
            return 1;
        case 23:
            if (!object->active) {
                break;
            }
            if (object->variant == 2) {
                SetPlayerAnimation(44, 4);
                return 1;
            }
            shape = &capture_three_shapes[3];
            SET_SPRITE_RECTANGLE();
            machine_collision_shape.flags = 0;
            hit = TestSegmentCollision(&machine_collision_shape, player, &distance);
            if (!hit) {
                break;
            }
            ResolveShapeCollision(player, &machine_collision_shape, hit);
            player->angle += RandomRange(-1820, 1820);
            if (object->variant == 1 && !left_influx_tube_active
                && !right_influx_tube_active) {
                ClampPlayerSpeed(6);
            } else {
                ClampPlayerSpeed(12);
            }
            SetPlayerAnimation(44, 4);
            if (!object->state_0a && object->variant == 0) {
                object->state_0a = 1;
                if (object->x < 736) {
                    if (object->y > 856) {
                        if (++power_chamber_left_hits < 3) {
                            ShowEventMessage(3);
                        } else {
                            origin = &machine_launch_wheels[0];
                            object = &left_wheel_indicator;
                            if (origin->sprite->local_2 == 8) {
                                origin->sprite->local_2 = 6;
                                SetLevelSpriteAnimation(object->sprite,
                                          origin->sprite->local_2 + 29, 2);
                                SetLevelSpriteAnimation(origin->sprite, 19, 10);
                                ShowEventMessage(4);
                            } else if (!left_wheel_emerald_taken) {
                                origin->sprite->local_2 = 8;
                                object->sprite->local_1 = origin->sprite->local_1;
                                SetLevelSpriteAnimation(origin->sprite, 18, 90);
                                SetLevelSpriteAnimation(object->sprite, 20, 90);
                                ShowEventMessage(5);
                            } else {
                                ShowEventMessage(6);
                            }
                            power_chamber_left_hits = 0;
                            loop_bonus_b_count++;
                        }
                    } else {
                        origin = &left_moving_platform;
                        if (origin->variant) {
                            origin->variant = 0;
                            ShowEventMessage(38);
                        } else {
                            origin->variant = 2;
                            ShowEventMessage(39);
                        }
                    }
                } else {
                    if (++power_chamber_right_hits < 3) {
                        ShowEventMessage(51);
                    } else {
                        origin = &machine_launch_wheels[1];
                        object = &right_wheel_indicator;
                        if (origin->sprite->local_2 == 8) {
                            origin->sprite->local_2 = 1;
                            SetLevelSpriteAnimation(object->sprite,
                                      origin->sprite->local_2 + 29, 2);
                            SetLevelSpriteAnimation(origin->sprite, 18, 8);
                            ShowEventMessage(7);
                        } else if (!right_wheel_emerald_taken) {
                            origin->sprite->local_2 = 8;
                            object->sprite->local_1 = origin->sprite->local_1;
                            SetLevelSpriteAnimation(origin->sprite, 18, 90);
                            SetLevelSpriteAnimation(object->sprite, 20, 90);
                            ShowEventMessage(8);
                        } else {
                            ShowEventMessage(6);
                        }
                        power_chamber_right_hits = 0;
                        loop_bonus_b_count++;
                    }
                }
            }
            return 1;
        case 10:
            object->active = 1;
            player->velocity_x.value = 0;
            player->velocity_y.value = 0;
            player->state.bytes.high = 6;
            SetPlayerAnimation(23, 2);
            return 1;
        case 6:
            if (!object->active) {
                object->active = 1;
                object->sprite->flags |= 0x8000;
                CollectEmerald(object);
                return 1;
            }
            break;
        }
        continue;
activate_grace:
        SetPlayerAnimation(46, 2);
        screen_shake_timer = 30;
    }

    for (index = 0; index < paired_object_count; index++) {
        object = &level_objects[(long)paired_object_indices[index]];
        shape = object->secondary_description;
        if (!shape || !object->active) {
            continue;
        }
        left = object->sprite->x + shape->x;
        top = object->sprite->y + shape->y;
        right = object->sprite->x + shape->horizontal.end_x;
        bottom = object->sprite->y + shape->end_y;
        if ((long)(left > right ? left : right) <= bounds.x ||
            (long)(left < right ? left : right) >= bounds.horizontal.end_x ||
            (long)(top > bottom ? top : bottom) <= bounds.y ||
            (long)(top < bottom ? top : bottom) >= bounds.end_y) {
            continue;
        }
        switch ((long)object->kind) {
        case 24:
            if (object->state_09) {
                break;
            }
            if (player->velocity_y.value < 0 || player->velocity_y.value > 0x20000) {
                shape = &capture_three_shapes[10];
                for (inner = 0; inner < 2; inner++) {
                    SET_SPRITE_CIRCLE();
                    hit = TestCircleCollision(&machine_collision_shape, player, &distance);
                    if (hit) {
                        ResolveShapeCollision(player, &machine_collision_shape, hit);
                        player->velocity_x.value = 0;
                        player->velocity_y.value = 0;
                        player->state.flags = 0x507;
                        SetPlayerAnimation(19, 4);
                        if (machine_collision_shape.flags & 7) {
                            player->sprite->flags |= 0x4000;
                        } else {
                            player->sprite->flags &= 0xbfff;
                        }
                        SetPlayerPosition(machine_collision_shape.x, machine_collision_shape.y + 28);
                        object->state_09 = 1;
                        return 1;
                    }
                    shape = &capture_three_shapes[11];
                }
            }
            shape = &capture_three_shapes[4];
            for (inner = 0; inner < 2; inner++) {
                SET_SPRITE_RECTANGLE();
                machine_collision_shape.flags = shape->flags;
                hit = TestSegmentCollision(&machine_collision_shape, player, &distance);
                if (hit) {
                    ResolveShapeCollision(player, &machine_collision_shape, hit);
                    if (machine_collision_shape.flags == 128) {
                        object->state_09 = 1;
                    } else {
                        player->velocity_x.value >>= 2;
                        player->velocity_y.value >>= 2;
                    }
                    return 1;
                }
                shape = &capture_three_shapes[5];
            }
            break;
        case 21:
            shape = &capture_three_shapes[1];
            for (inner = 0; inner < 2; inner++) {
                SET_SPRITE_RECTANGLE();
                machine_collision_shape.flags = 0;
                hit = TestSegmentCollision(&machine_collision_shape, player, &distance);
                if (hit) {
                    ResolveShapeCollision(player, &machine_collision_shape, hit);
                    player->velocity_x.value >>= 1;
                    player->velocity_y.value >>= 1;
                    return 1;
                }
                shape = &capture_three_shapes[2];
            }
            break;
        case 31:
            if (object->flags & 0x4000) {
                shape = &capture_three_shapes[15];
            } else {
                shape = &capture_three_shapes[14];
            }
            for (inner = 0; inner < 2; inner++) {
                SET_SPRITE_RECTANGLE();
                machine_collision_shape.flags = 0;
                hit = TestSegmentCollision(&machine_collision_shape, player, &distance);
                if (hit) {
                    ResolveShapeCollision(player, &machine_collision_shape, hit);
                    if (inner) {
                        player->velocity_x.value = MulFixed14(player->velocity_x.value, 0x2ccc);
                        player->velocity_y.value = MulFixed14(player->velocity_y.value, 0x2ccc);
                    } else {
                        ClampPlayerSpeed(12);
                    }
                    object->state_09++;
                    if ((signed char)object->state_09 < 10) {
                        ShowEventMessage(45);
                        if (inner) {
                            if (object->flags & 0x4000) {
                                left = player->integer_x - 12;
                            } else {
                                left = player->integer_x + 12;
                            }
                            top = player->integer_y - 12;
                        } else {
                            if (object->flags & 0x4000) {
                                left = player->integer_x + 12;
                            } else {
                                left = player->integer_x - 12;
                            }
                            top = player->integer_y + 12;
                        }
                        SpawnSprite(collision_spark_description, left, top, 0, 0);
                    } else {
                        object->active = 2;
                        player->velocity_x.value = 0;
                        player->velocity_y.value = 0;
                        player->state.bytes.high |= 6;
                        StartCameraPan(160, 112, 30);
                        CreateSecondaryObjectSprite(object, level_three_paired_description,
                                  object->x, object->y - 12, 48, 48, 0);
                        if (object == &left_influx_tube) {
                            if (right_influx_tube_active) {
                                ShowEventMessage(47);
                            } else {
                                ShowEventMessage(46);
                                machine_core_open = 1;
                            }
                        } else if (left_influx_tube_active) {
                            ShowEventMessage(47);
                        } else {
                            ShowEventMessage(46);
                            machine_core_open = 1;
                        }
                    }
                    return 1;
                }
                if (object->flags & 0x4000) {
                    shape = &capture_three_shapes[17];
                } else {
                    shape = &capture_three_shapes[16];
                }
            }
            break;
        case 32:
            if (!(((signed char)object->active >= 5 &&
                   (signed char)object->active <= 7) || object->active == 10)) {
                break;
            }
            if (player->integer_x < 632 || player->integer_x > 836) {
                break;
            }
            shape = &capture_three_shapes[0];
            SET_SPRITE_CIRCLE();
            if (!TestCircleCollision(&machine_collision_shape, player, &distance)) {
                break;
            }
            ResolveShapeCollision(player, &machine_collision_shape, 3);
            if (player->velocity_y.value > 0) {
                player->velocity_x.value >>= 2;
                player->velocity_y.value >>= 2;
            }
            cell = RandomNext() & 3;
            object->sprite->render->description = &ring_description;
            object->sprite->render->layer = 6;
            SetLevelSpriteAnimation(object->sprite, cell + 7, 6);
            if ((signed char)object->state_09 <= 1 && object->secondary_sprite) {
                DeleteSecondaryObjectSprite(object);
            }
            SpawnSprite(object_effect_description, object->sprite->x,
                      object->sprite->y, 0, 0);
            object->active = 8;
            if (++buster_hit_count == 3) {
                ShowEventMessage(48);
                buster_hit_count = 0;
            } else {
                ShowEventMessage(21);
            }
            return 1;
        case 30:
        case 28:
        case 13:
            if ((signed char)object->state_09 >= 2) {
                break;
            }
            shape = &capture_three_shapes[0];
            SET_SPRITE_CIRCLE();
            if (!TestCircleCollision(&machine_collision_shape, player, &distance)) {
                break;
            }
            ResolveShapeCollision(player, &machine_collision_shape, 3);
            if (player->velocity_y.value > 0) {
                player->velocity_x.value >>= 2;
                player->velocity_y.value >>= 2;
            }
            object->state_09 = 2;
            cell = RandomNext() & 3;
            object->sprite->render->description = &ring_description;
            object->sprite->render->layer = 6;
            SetLevelSpriteAnimation(object->sprite, cell + 7, 6);
            if (object->kind == 30) {
                if (object->secondary_sprite) {
                    object->secondary_sprite->flags |= 0x8000;
                    object->secondary_sprite = 0;
                }
                ShowEventMessage(21);
            }
            if (object->kind == 28) {
                if (object->secondary_sprite) {
                    object->secondary_sprite->flags |= 0x8000;
                    object->secondary_sprite = 0;
                }
                if (object->variant == 0) {
                    SetLevelSpriteAnimation(object[1].sprite, 6, 2);
                    if (object->sprite->flags & 0x4000) {
                        if (!object[-3].state_09) {
                            SetLevelSpriteAnimation(object[-3].sprite, 25, 2);
                            object[-3].state_09 = 1;
                        }
                    } else if (!object[-1].state_09) {
                        SetLevelSpriteAnimation(object[-1].sprite, 25, 2);
                        object[-1].sprite->flags |= 0x4000;
                        object[-1].state_09 = 2;
                    }
                    PlaySong(120);
                } else {
                    ShowEventMessage(21);
                }
            }
            SpawnSprite(object_effect_description, object->sprite->x,
                      object->sprite->y, 0, 0);
            return 1;
        }
    }
    return 0;
}
