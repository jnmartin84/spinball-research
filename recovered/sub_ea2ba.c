#include "capregion.h"

/* Expand the repeated original collision work-record writes. */
#define SET_OBJECT_RECTANGLE() \
    showdown_collision_shape.x = shape->x + object->x; \
    showdown_collision_shape.y = shape->y + object->y; \
    showdown_collision_shape.horizontal.end_x = shape->horizontal.end_x + object->x; \
    showdown_collision_shape.end_y = shape->end_y + object->y

/* Complete EA2BA..EACA6 dispatcher. Names and partial layouts are inferred. */
short CollideShowdownObjects(struct Player *player)
{
    short distance;
    struct CollisionShape bounds;
    struct LevelObject *object;
    struct CollisionShape *shape;
    short index;
    short end;
    short left;
    short right;
    short top;
    short bottom;
    short random_frame;
    long hit;
    short start;

    bounds.x = player->integer_x - 12;
    bounds.y = player->integer_y - 12;
    bounds.horizontal.end_x = player->integer_x + 12;
    bounds.end_y = player->integer_y + 12;
    if (player->predicted_y.parts.integer > 500) {
        if (player->predicted_y.parts.integer < 1400) {
            if (player->predicted_x.parts.integer < 1142) {
                if (player->predicted_x.parts.integer > 648) {
                    start = 0;
                    end = showdown_paired_region_ends[0];
                    if ((signed char)showdown_region > 0) {
                        RestoreShowdownBlocks();
                    }
                    showdown_region = 0;
                } else {
                    start = showdown_paired_region_ends[0];
                    end = showdown_paired_region_ends[1];
                    showdown_region = 1;
                }
            } else {
                start = showdown_paired_region_ends[1];
                end = showdown_paired_region_ends[2];
                showdown_region = 2;
            }
        } else {
            if (player->predicted_x.parts.integer < 1142) {
                if (player->predicted_x.parts.integer > 648) {
                    start = showdown_paired_region_ends[3];
                    end = showdown_paired_region_ends[4];
                    showdown_region = 4;
                } else {
                    start = showdown_paired_region_ends[4];
                    end = showdown_paired_region_ends[5] + 1;
                    showdown_region = 5;
                }
            } else {
                start = showdown_paired_region_ends[2];
                end = showdown_paired_region_ends[3];
                showdown_region = 3;
            }
        }
    } else {
        start = showdown_paired_region_ends[5];
        end = showdown_paired_region_ends[6] + 2;
        showdown_region = 6;
    }
    for (index = start; index < end; index++) {
        object = &level_objects[(long)paired_object_indices[(long)index]];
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
        case 10:
            if (player->velocity_y.value <= 0 && script_variables[6] != 1) {
                break;
            }
            if (!showdown_launcher_armed[(unsigned char)object->index]) {
                break;
            }
            /* The original shares the activation with kinds 19 and 25. */
        case 19:
        case 25:
            object->state_09 = 1;
            break;
        case 11:
            object->active = 0;
            object->state_09 = 1;
            if (player->velocity_y.parts.integer > 0) {
                if (player->state.bytes.low != 11) {
                    SetPlayerAnimation(4, 30);
                }
                player->state.flags = 0x100b;
                player_timer = 60;
                player->velocity_y.value -= 0x18000;
            }
            if (object->flags == 0) {
                player->velocity_x.parts.integer += 3;
            } else {
                player->velocity_x.parts.integer -= 3;
            }
            SpawnSprite(collision_flash_description, player->integer_x,
                      player->integer_y, 0, 0);
            ShowEventMessage((RandomNext() & 1) + (RandomNext() & 1) + 88);
            break;
        case 43:
            /* This response finishes on its first pass. Keeping its
               backedge until MCC68K's late pass preserves the argument
               cleanup shared with the kind-6 response. */
            for (;;) {
                EnterMultiBall(object);
                break;
            }
            return 1;
        case 6:
            object->active = 0;
            object->sprite->flags |= 0x8000;
            CollectEmerald(object);
            return 1;
        case 13:
            shape = &showdown_block_base_shape;
            showdown_collision_shape.x = object->sprite->x + shape->x;
            showdown_collision_shape.y = object->sprite->y + shape->y;
            showdown_collision_shape.horizontal.radius = shape->horizontal.radius;
            showdown_collision_shape.end_y = shape->end_y;
            showdown_collision_shape.flags = shape->flags;
            hit = TestCircleCollision(&showdown_collision_shape, player, &distance);
            if (hit) {
                ResolveShapeCollision(player, &showdown_collision_shape, hit);
                return 1;
            }
            break;
        case 15:
            object->state_09 = 1;
            player->velocity_y.value = 0;
            player->predicted_y.value = (long)(((unsigned long)(long)object->sprite->y << 16) - 0x1e0000UL);
            break;
        case 17:
            if (player->velocity_y.value < 0x20000) {
                object->state_09 = 1;
                object->active = 0;
                player->velocity_y.value = 0;
            }
            break;
        case 21:
            if (object->state_0b != 1) {
                break;
            }
            if (object->x > 896) {
                shape = &showdown_carrier_right_shape;
            } else {
                shape = &showdown_carrier_left_shape;
            }
            SET_OBJECT_RECTANGLE();
            showdown_collision_shape.flags = shape->flags;
            hit = TestSegmentCollision(&showdown_collision_shape, player, &distance);
            if (hit) {
                ResolveShapeCollision(player, &showdown_collision_shape, hit);
            }
            break;
        case 23:
            if (object->state_0b == 1) {
                shape = &showdown_lift_gate_open_shape;
                SET_OBJECT_RECTANGLE();
                showdown_collision_shape.flags = 128;
                if (TestSegmentCollision(&showdown_collision_shape, player, &distance)) {
                    hit = 1;
                    ResolveShapeCollision(player, &showdown_collision_shape, hit);
                    return 1;
                }
                break;
            }
            if (object->flags == 0x4000) {
                shape = &showdown_lift_gate_right_outer;
            } else {
                shape = &showdown_lift_gate_left_outer;
            }
            SET_OBJECT_RECTANGLE();
            showdown_collision_shape.flags = 2;
            hit = TestSegmentCollision(&showdown_collision_shape, player, &distance);
            if (hit) {
                ResolveShapeCollision(player, &showdown_collision_shape, hit);
                player->velocity_x.value >>= 4;
                return 1;
            }
            if (object->flags == 0x4000) {
                shape = &showdown_lift_gate_right_inner;
            } else {
                shape = &showdown_lift_gate_left_inner;
            }
            SET_OBJECT_RECTANGLE();
            showdown_collision_shape.flags = shape->flags;
            hit = TestSegmentCollision(&showdown_collision_shape, player, &distance);
            if (hit) {
                ResolveShapeCollision(player, &showdown_collision_shape, hit);
                return 1;
            }
            break;
        case 27:
            if (player->predicted_x.value > 0x03800000) {
                shape = &showdown_emerald_lock_right;
            } else {
                shape = &showdown_emerald_lock_left;
            }
            SET_OBJECT_RECTANGLE();
            showdown_collision_shape.flags = shape->flags;
            hit = TestSegmentCollision(&showdown_collision_shape, player, &distance);
            if (hit) {
                ResolveShapeCollision(player, &showdown_collision_shape, hit);
                player->velocity_x.value >>= 1;
                if (player->emerald_count != 5) {
                    ShowEventMessage(99);
                    ShowEventMessage(0);
                } else {
                    object->active = 0;
                    if ((signed char)object->state_0a < 3) {
                        object->state_0a++;
                    }
                }
            }
            break;
        case 37:
            object->active = 0;
            object->state_0a++;
            player->velocity_y.value = 0;
            if (player->predicted_x.parts.integer > 896) {
                player->current_x.parts.integer = object->sprite->x - 13;
                player->velocity_x.value = -32768;
            } else {
                player->current_x.parts.integer = object->sprite->x + 13;
                player->velocity_x.value = 32768;
            }
            break;
        case 12:
        case 16:
            object->active = 0;
            object->state_09 = 1;
            player->velocity_y.value = 0;
            player->velocity_x.value = 0;
            player->predicted_y.value = (long)(((unsigned long)(long)object->sprite->y << 16) + 0xd0000UL);
            break;
        case 14:
        case 18:
            player->velocity_y.value = 0;
            player->current_y.value = (long)(((unsigned long)(long)object->sprite->y << 16) + 0xd0000UL);
            SpawnSprite(collision_bounce_description,
                      ((long)player->integer_x + object->x) >> 1,
                      ((long)player->integer_y + object->y - 16) >> 1, 0, 0);
            ShowEventMessage(66);
            ShowEventMessage(0);
            break;
        case 20:
            object->active = 0;
            object->state_09 = 1;
            script_variables[2]++;
            player->velocity_y.value = 0;
            player->predicted_y.value = (long)(((unsigned long)(long)object->sprite->y << 16) + 0xd0000UL);
            screen_shake_timer = 50;
            PlaySong(55);
            NewLife(50000L);
            AnimateShowdownRightHit();
            AnimateShowdownLeftHit();
            ShowEventMessage((RandomNext() & 1) + (RandomNext() & 1) + 44);
            break;
        case 62:
            object->active = 0;
            object->state_09 = 1;
            if (object->secondary_sprite) {
                object->secondary_sprite->flags |= 0x8000;
                object->secondary_sprite = 0;
            }
            player->velocity_y.value = 0;
            player->velocity_x.value = 0;
            random_frame = RandomNext() & 3;
            object->sprite->render->description = &ring_description;
            object->sprite->render->layer = 6;
            SetLevelSpriteAnimation(object->sprite, (unsigned char)random_frame + 51, 6);
            ShowEventMessage(48);
            ShowEventMessage(0);
            SpawnSprite(object_effect_description, object->sprite->x,
                      object->sprite->y, 0, 0);
            break;
        case 64:
            object->active = 0;
            object->state_09 = 1;
            if (object->variant == 1) {
                ShowEventMessage(56);
            } else {
                ShowEventMessage(22);
            }
            ShowEventMessage(0);
            if (object->secondary_sprite) {
                object->secondary_sprite->flags |= 0x8000;
                object->secondary_sprite = 0;
            }
            player->velocity_y.value = 0;
            player->velocity_x.value = 0;
            random_frame = RandomNext() & 3;
            object->sprite->render->description = &ring_description;
            object->sprite->render->layer = 6;
            SetLevelSpriteAnimation(object->sprite, (unsigned char)random_frame + 51, 6);
            SpawnSprite(object_effect_description, object->sprite->x,
                      object->sprite->y, 0, 0);
            break;
        case 30:
        case 36:
            object->active = 0;
            object->state_09 = 2;
            object->state_0a = 1;
            script_variables[0] = 0;
            if (player->predicted_y.parts.integer > 600) {
                ShowEventMessage(17);
            } else {
                PlaySong(88);
            }
            break;
        case 40:
        case 42:
        case 44:
        case 46:
            object->active = 0;
            object->state_09 = 2;
            object->state_0a = 1;
            break;
        case 48:
            object->active = 0;
            object->state_09 = 1;
            object->state_0a = 0;
            object->state_0c = 1;
            ShowEventMessage(52);
            ShowEventMessage(0);
            SetLevelSpriteAnimation(object[1].sprite, 35, 1);
            break;
        case 50:
            object->active = 0;
            object->state_09 = 1;
            object->state_0a = 0;
            object->state_0c = 1;
            ShowEventMessage(52);
            ShowEventMessage(0);
            SetLevelSpriteAnimation(object[1].sprite, 36, 1);
            break;
        }
    }
    return 0;
}
