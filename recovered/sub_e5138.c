#include "lvlobj1.h"
#include "collide.h"
#include "sound.h"
#include "credits.h"

/* 256 cell offsets followed by counted lists; ROM C1764..C1C74. */
extern short capture_grid[648];
extern struct CollisionShape lava_collision_shape;
extern struct LevelObject *capture_current_object;
extern struct CollisionShape lava_door_closed_top_shape;
extern struct CollisionShape lava_door_closed_under_shape;
extern struct CollisionShape lava_door_open_top_shape;
extern struct CollisionShape lava_door_open_under_shape;
extern struct CollisionShape lava_door_raised_top_shape;
extern struct CollisionShape lava_door_raised_under_shape;
extern struct CollisionShape lava_robohead_shape;
extern struct CollisionShape lava_plug_top_shape;
extern struct CollisionShape lava_plug_under_shape;
extern struct CollisionShape lava_plug_mirror_top_shape;
extern struct CollisionShape lava_plug_mirror_under_shape;
extern unsigned char lava_shaft_hit_description[];
extern unsigned char lava_steam_hover_description[];
extern unsigned char lava_steam_jet_description[];
extern unsigned char lava_edge_steam_description[];
extern unsigned char collision_spark_description[];
extern unsigned char object_effect_description[];
extern struct RenderDescription ring_description;
extern const char capture_hip_hop_text[];
extern short script_variables[64];
extern unsigned char roboheads_downed;
extern short screen_shake_timer;
extern short controller_buttons;

extern void EnterMultiBall(struct LevelObject *object);
extern void CollectEmerald(struct LevelObject *object);
extern void LaunchPlayerUpward(struct LevelObject *object);
extern void ActivateBouncer(struct LevelObject *object);
extern void OpenBustableDoor(struct LevelObject *object);
extern void CloseBustableDoor(struct LevelObject *object);
extern void ResolveShapeCollision(struct Player *player, struct CollisionShape *shape, long mode);
extern void ClampPlayerSpeed(short minimum_speed);
extern void SetPlayerAirborne(void);
extern void LaunchPlayer(short strength, short angle);
extern long RandomNext(void);
extern void NewLife(long points);
extern void StartCameraPan(short x, short y, short frames);

short CollideLavaPowerhouseObjects(struct Player *player)
{
    short *indices;
    short distance;
    struct CollisionShape bounds;
    struct LevelObject *object;
    struct CollisionShape *shape;
    void *description;
    register short *work_field;
    short cell;
    short count;
    short index;
    short left;
    short top;
    short bottom;
    short right;
    short inner;
    short x;
    short width;
    short height;
    short flags;
    long pressed;
    long hit;
    long velocity;

    bounds.x = player->integer_x - 12;
    bounds.y = player->integer_y - 12;
    bounds.horizontal.end_x = player->integer_x + 12;
    bounds.end_y = player->integer_y + 12;
    cell = capture_grid[((long)player->integer_y / 128) * 16
                        + (long)player->integer_x / 128];
    count = *(short *)((unsigned char *)capture_grid + (short)(cell * 2));
    index = 0;
    indices = (short *)((unsigned char *)(capture_grid + 1)
        + (short)((cell + index) * 2));
    for (; index < count; index++) {
        cell = *indices++;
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
        case 2:
            if (object->active) {
                /* This response finishes on its first pass. Keeping its
                   backedge until MCC68K's late pass preserves the argument
                   cleanup shared with the other one-argument responses. */
                for (;;) {
                    EnterMultiBall(object);
                    break;
                }
                return 1;
            }
            break;
        case 30:
            if (script_variables[2]) {
                player->velocity_x.value = 0;
                player->velocity_y.value = -327680L;
                return 1;
            }
            break;
        case 10:
            object->active = 1;
            player->velocity_x.value = 0;
            player->velocity_y.value = 0;
            player->state.bytes.high = 6;
            SetPlayerPosition(object->x, player->integer_y);
            SetPlayerAnimation(23, 2);
            return 1;
        case 11:
            if (object->sprite->local_1 < 4 || script_variables[3] ||
                object->active) {
                break;
            }
            shape = &lava_robohead_shape;
            lava_collision_shape.x = object->sprite->x + shape->x;
            lava_collision_shape.y = object->sprite->y + shape->y;
            lava_collision_shape.horizontal.radius = shape->horizontal.radius;
            lava_collision_shape.flags = shape->flags;
            if (!TestCircleCollision(&lava_collision_shape, player, &distance)) {
                break;
            }
            ResolveShapeCollision(player, &lava_collision_shape, 3);
            object->state_0a++;
            if (object->state_0a == 5 || roboheads_downed == 3) {
                ShowEventMessage(33);
                SetLevelSpriteAnimation(object->sprite, 17, 2);
                player->state.bytes.high = 2;
                player->velocity_x.value = 0;
                player->velocity_y.value = 0;
                screen_shake_timer = 60;
                script_variables[3] = 1;
                object->active = 1;
                roboheads_downed++;
                if (roboheads_downed == 4) {
                    object->state_0a = 5;
                } else {
                    object = &level_objects[189];
                    for (inner = 0; inner < 4; object++, inner++) {
                        if ((signed char)object->state_0a < 5) {
                            object->state_0a = 0;
                        }
                    }
                }
                PlaySong(83);
            } else {
                ClampPlayerSpeed(12);
                SetLevelSpriteAnimation(object->sprite, 16, 3);
                ShowEventMessage(32);
            }
            return 1;
        case 9:
            if (object->flags & 0x4000) {
                shape = &lava_plug_mirror_top_shape;
            } else {
                shape = &lava_plug_top_shape;
            }
            inner = 0;
            work_field = (short *)&lava_collision_shape.flags;
            do {
                lava_collision_shape.x = object->sprite->x + shape->x;
                lava_collision_shape.y = object->sprite->y + shape->y;
                lava_collision_shape.horizontal.end_x = object->sprite->x + shape->horizontal.end_x;
                lava_collision_shape.end_y = object->sprite->y + shape->end_y;
                *work_field = shape->flags;
                hit = TestSegmentCollision(&lava_collision_shape, player, &distance);
                if (hit) {
                    if (!((ResolveShapeCollision(player, &lava_collision_shape, hit),
                           player->state.bytes.high) & 8)) {
                        player->velocity_x.value -= player->velocity_x.value >> 4;
                        player->velocity_y.value -= player->velocity_y.value >> 4;
                    }
                    return 1;
                }
                if (object->flags & 0x4000) {
                    shape = &lava_plug_mirror_under_shape;
                } else {
                    shape = &lava_plug_under_shape;
                }
            } while (++inner < 2);
            break;
        case 22:
            if (!object->active) {
                object->active = 1;
                object->state_0a = 0;
                player->state.bytes.high |= 2;
                player->sprite->flags &= 0xbfff;
                SetPlayerPosition(object->x, (short)(object->y - 80));
                player->velocity_x.value = 0;
                player->velocity_y.value = 0;
                return 1;
            }
            break;
        case 20:
            if (object->sprite->local_3) {
                LaunchPlayerUpward(object);
                return 1;
            }
            break;
        case 29:
            if ((object + 2)->sprite->local_1 || player->velocity_y.value <= 0) {
                break;
            }
            left = object->x - player->integer_x;
            if (object->flags & 0x4000) {
                left = -left;
            }
            if (left < 16) {
                if (!object->sprite->local_1) {
                    ActivateBouncer(object);
                    object->state_0c = 10;
                    ShowMessage(1, 0, 4, 50, 4, capture_hip_hop_text);
                }
                SetLevelSpriteAnimation((object + 1)->sprite, 13, 2);
                (object + 2)->sprite->local_1 = 1;
                SetLevelSpriteAnimation((object + 2)->sprite, 14, 2);
            }
            (object + 2)->sprite->local_2 = 0;
            break;
        case 24:
            if (object->active) {
                return 0;
            }
            object->active = 1;
            player->state.bytes.high = 6;
            SetPlayerPosition((short)(object->x + (object->flags & 0x4000 ? -9 : 9)),
                      (short)(object->y - 18));
            player->velocity_x.value = 0;
            player->velocity_y.value = 0;
            capture_current_object = object;
            return 1;
        case 23:
            if (object->active) {
                return 0;
            }
            if (!object->variant || object->state_0a) {
                object->active = 1;
                player->state.bytes.high = 6;
                SetPlayerPosition(object->x, object->y);
                player->velocity_x.value = 0;
                player->velocity_y.value = 0;
                StartCameraPan(160, 168, 50);
                return 1;
            }
            object->state_0c = 1;
            return 0;
        case 6:
            if (object->active) {
                break;
            }
            object->active = 1;
            object->sprite->flags |= 0x8000;
            CollectEmerald(object);
            if (object->variant) {
                if (object->variant == 1) {
                    level_objects[197].active = 0;
                    SetLevelSpriteAnimation(level_objects[199].sprite, 24, 2);
                } else {
                    level_objects[201].active = 0;
                    SetLevelSpriteAnimation(level_objects[203].sprite, 24, 2);
                }
            }
            return 1;
        case 21:
            pressed = object->state_09 || !(controller_buttons & 0x7070) ? 0L : 1L;
            if (script_variables[1] && (script_variables[1] != 2 || !(unsigned char)pressed)) {
                return 1;
            }
            if (!(unsigned char)pressed && (long)player->integer_y < (long)object->y - 36) {
                return 0;
            }
            x = player->integer_x & 0x7fe0;
            if (x < 576) {
                if (player->integer_x >= 560) {
                    x = 576;
                } else {
                    x = 499;
                }
            } else if (x >= 960) {
                x = player->integer_x < 976 ? 928 : 1005;
            }
            flags = 0;
            description = lava_edge_steam_description;
            width = 56;
            height = 48;
            if ((unsigned char)pressed && x < 576) {
                x = 470;
                flags = 0x4000;
                LaunchPlayer(130, 0x6000);
            } else if ((unsigned char)pressed && x > 928) {
                x = 1034;
                LaunchPlayer(130, 0x2000);
            } else {
                width = 32;
                height = 64;
                if ((unsigned char)pressed) {
                    description = lava_steam_jet_description;
                    player->velocity_y.value =
                        (long)((unsigned long)((long)player->integer_y - (long)object->y)
                               * (unsigned long)-360448L - 0x4a40000UL) / 180;
                } else {
                    description = lava_steam_hover_description;
                    player->velocity_y.value = -131072L;
                }
            }
            CreateSecondaryObjectSprite(object, description, x, (short)(object->y - 14),
                      width, height, flags | 0x80);
            CreateSecondaryObjectSprite(object, description, (short)(x + 32), (short)(object->y - 14),
                      width, height, flags | 0x80);
            if (description != lava_steam_hover_description) {
                PlaySong(102);
            }
            if (!(unsigned char)pressed) {
                if (player->sprite->animation_index != 4) {
                    SetPlayerAnimation(4, 8);
                }
            } else {
                if (player->sprite->animation_index) {
                    SetPlayerAirborne();
                }
                object->state_09 = 1;
            }
            return 1;
        case 28:
            if (script_variables[1] || !(controller_buttons & 0x7000)) {
                return 1;
            }
            if (object->variant) {
                player->velocity_x.value >>= 1;
                velocity = 131072L;
                player->velocity_y.value = -172032L;
            } else {
                velocity = 131072L;
                player->velocity_y.value = -360448L;
            }
            if (object->flags & 0x4000) {
                velocity = -velocity;
            }
            /* Original longword accumulation wraps before later use. */
            *(unsigned long *)&player->velocity_x.value += (unsigned long)velocity;
            SetLevelSpriteAnimation(object->sprite, 6, 2);
            PlaySong(102);
            return 1;
        case 14:
            inner = 0;
            work_field = &lava_collision_shape.end_y;
            do {
                switch ((long)(signed char)object->state_09) {
                case 1:
                    if (!inner) {
                        shape = &lava_door_closed_top_shape;
                    } else {
                        shape = &lava_door_closed_under_shape;
                    }
                    break;
                default:
                case 3:
                    if (!inner) {
                        shape = &lava_door_open_top_shape;
                    } else {
                        shape = &lava_door_open_under_shape;
                    }
                    break;
                case 5:
                    if (!inner) {
                        shape = &lava_door_raised_top_shape;
                    } else {
                        shape = &lava_door_raised_under_shape;
                    }
                    break;
                }
                if (object->flags & 0x4000) {
                    lava_collision_shape.x = object->x - shape->horizontal.end_x;
                    lava_collision_shape.y = shape->end_y + object->y;
                    lava_collision_shape.horizontal.end_x = object->x - shape->x;
                    *work_field = shape->y + object->y;
                } else {
                    lava_collision_shape.x = shape->x + object->x;
                    lava_collision_shape.y = shape->y + object->y;
                    lava_collision_shape.horizontal.end_x = shape->horizontal.end_x + object->x;
                    *work_field = shape->end_y + object->y;
                }
                lava_collision_shape.flags = 0;
                if (!TestSegmentCollision(&lava_collision_shape, player, &distance)) {
                    continue;
                }
                hit = 1;
                if (object->state_09 == 1 && player->velocity_y.value > 0) {
                    lava_collision_shape.flags = 0x100;
                    player->state.bytes.high |= 8;
                }
                if (!object->active) {
                    if (player->velocity_y.value > 0 && object->state_09 == 3) {
                        if (object->state_0a && player->velocity_y.value > 131072L) {
                            ResolveShapeCollision(player, &lava_collision_shape, hit);
                            player->velocity_x.value >>= 3;
                            player->velocity_y.value >>= 3;
                            CloseBustableDoor(object);
                            object->state_0a = 0;
                            object->state_0c = 0;
                            SetPlayerAirborne();
                            NewLife(15000);
                            PlaySong(123);
                            return 1;
                        }
                        ResolveShapeCollision(player, &lava_collision_shape, hit);
                        SetLevelSpriteAnimation(object->sprite, 8, 2);
                        lava_collision_shape.flags = 0x80;
                        if (!object->state_0a) {
                            object->state_0a = 1;
                            object->state_0c = 300;
                            ShowEventMessage(object->variant ? 27 : 28);
                        }
                        return 1;
                    }
                    if (player->velocity_y.value < 0 && inner) {
                        if (object->state_09 == 3) {
                            left = object->x - player->integer_x;
                            if (object->flags & 0x4000) {
                                left = -left;
                            }
                            if (player->velocity_y.value < -196608L &&
                                (long)left < (long)((unsigned long)object->limit_x / 4)) {
                                SetLevelSpriteAnimation(object->sprite, 9, 2);
                                object->state_09 = 5;
                                object->state_0c = 10;
                                NewLife(75000);
                                PlaySong(123);
                                return 0;
                            }
                            ResolveShapeCollision(player, &lava_collision_shape, hit);
                            SetLevelSpriteAnimation(object->sprite, 7, 2);
                            SpawnSprite(collision_spark_description, player->integer_x,
                                      (short)(player->integer_y - 8), 0, 0);
                            NewLife(5000);
                            goto play_bumper_sound;
                        }
                        ResolveShapeCollision(player, &lava_collision_shape, hit);
                        player->velocity_x.value >>= 2;
                        player->velocity_y.value >>= 2;
                        SpawnSprite(object_effect_description, player->integer_x,
                                  (short)(player->integer_y - 8), 0, 0);
                        PlaySong(94);
                        object->state_0b++;
                        if (object->state_0b == 3) {
                            OpenBustableDoor(object);
                            ShowEventMessage(36);
                        } else {
                            ShowEventMessage(13);
                        }
                        return 1;
                    }
                    ResolveShapeCollision(player, &lava_collision_shape, hit);
                    return 1;
                }
                ResolveShapeCollision(player, &lava_collision_shape, hit);
                if (inner) {
                    SpawnSprite(collision_spark_description, player->integer_x,
                              (short)(player->integer_y - 8), 0, 0);
play_bumper_sound:
                    PlaySong(121);
                }
                return 1;
            } while (++inner < 2);
            break;
        case 25:
            if (!object->active || player->velocity_y.value < 0) {
                break;
            }
            if ((signed char)object->state_09 < 3) {
                if ((long)object->sprite->y - 60 > player->integer_y) {
                    return 0;
                }
                CreateSecondaryObjectSprite(object, lava_shaft_hit_description, (object + 3)->x,
                          (short)((object + 3)->y - 24), 16, 48, 0);
                object->sprite->y += 16;
                (object + 1)->sprite->y += 16;
                object->state_09++;
                object->state_0c = 0;
                SetPlayerPosition((short)(object->x + 8), player->integer_y);
                player->velocity_x.value = 0;
                if (object->state_09 != 3) {
                    ShowEventMessage(30);
                    player->velocity_y.value = -491520L;
                } else {
                    ShowEventMessage(31);
                    player->velocity_y.value = -131072L;
                }
                player->state.bytes.high |= 8;
                return 1;
            }
            player->velocity_x.value = 0;
            if (player->velocity_y.value > 524288L) {
                player->velocity_y.value = 524288L;
            }
            SetPlayerPosition((object + 2)->x, player->integer_y);
            player->state.bytes.high |= 2;
            return 1;
        }
    }
    if (capture_current_object && capture_current_object->active == 7) {
        capture_current_object->active = 0;
    }
    index = 0;
    work_field = &paired_object_indices[(long)index];
    for (; index < paired_object_count; index++) {
        object = &level_objects[(long)*work_field++];
        shape = object->secondary_description;
        if (!shape || !object->active || (signed char)object->state_09 >= 2) {
            continue;
        }
        lava_collision_shape.x = object->sprite->x + shape->x;
        lava_collision_shape.y = object->sprite->y + shape->y;
        lava_collision_shape.horizontal.radius = shape->horizontal.radius;
        lava_collision_shape.flags = shape->flags;
        if (!TestCircleCollision(&lava_collision_shape, player, &distance)) {
            continue;
        }
        velocity = player->velocity_y.value;
        ResolveShapeCollision(player, &lava_collision_shape, 3);
        if (object->kind == 13 && velocity >= 0 &&
            player->velocity_y.value <= 0) {
            player->velocity_x.value = 0;
            player->velocity_y.value = -327680L;
        } else if (player->velocity_y.value > 0) {
            player->velocity_x.value >>= 2;
            player->velocity_y.value >>= 2;
        }
        object->state_09 = 2;
        left = RandomNext() & 3;
        object->sprite->render->description = &ring_description;
        object->sprite->render->layer = 6;
        SetLevelSpriteAnimation(object->sprite, (unsigned char)left + 26, 6);
        if (object->kind == 27) {
            DeleteSecondaryObjectSprite(object);
            if ((object->variant == 2 && !player->emerald_count) ||
                (object->variant == 3 && (signed char)level_objects[197].state_09 < 3) ||
                (object->variant == 4 && (signed char)level_objects[201].state_09 < 3)) {
                object->active = 2;
                ShowEventMessage(object->variant == 2 ? 35 : 37);
            } else {
                ShowEventMessage(21);
            }
            NewLife(50000);
            GEMSStopSong(119);
        }
        SpawnSprite(object_effect_description, object->sprite->x,
                  object->sprite->y, 0, 0);
        PlaySong(120);
        PlaySong(106);
        return 1;
    }
    return 0;
}
