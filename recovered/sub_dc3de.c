#include "collide.h"
#include "levelobj.h"
#include "sound.h"

extern short *collision_grid;
extern short collision_record_count;
extern short hit_exclusion_timer;
extern short collision_object_excluded;
extern unsigned char collision_object_hits[];
extern struct LevelObject *retained_collision_object;
extern short screen_shake_timer;
extern short collision_messages_a[];
extern short collision_messages_b[];
extern unsigned char collision_animations_a[];
extern unsigned char collision_animations_b[];
extern unsigned char collision_animations_c[];
extern unsigned char collision_animations_d[];
extern unsigned char collision_animations_e[];
extern signed char collision_capture_offsets[];
extern void *collision_capture_descriptions[];
extern unsigned char collision_spark_description[];
extern unsigned char collision_flash_description[];
extern unsigned char collision_bounce_description[];
extern unsigned char collision_life_description[];
extern void GetRing(long index);
extern void NewLife(long score);
extern void LoseLife(void);
extern void ShowEventMessage(short message);
extern void ClampPlayerSpeed(short speed);
extern void ResolveShapeCollision(struct Player *, struct CollisionShape *, long mode);
extern short ApproxLength(short x, short y);
extern short ArcTangent(long y, long x);
extern long RandomRange(short minimum, short maximum);
extern long MulFixed14(long value, short factor);
extern void SetLevelSpriteAnimation(struct Sprite *, unsigned char animation,
                     unsigned char delay);
extern long CreateObjectSprite(struct LevelObject *, void *description);
extern void CreateSecondaryObjectSprite(struct LevelObject *, void *description, short x, short y,
                     short limit_x, short limit_y, unsigned short flags);

unsigned char CollidePlayerWithLevel(struct Player *player)
{
    struct Player *hand1;
    struct Player *hand2;
    struct Player *hand3;
    struct CollisionShape *shape;
    struct CollisionShape *solid;
    struct CollisionShape *special;
    struct LevelObject *object;
    register short solid_distance;
    register short special_distance;
    register short index;
    long result;
    long special_mode;
    long solid_mode;
    short distance;
    struct CollisionShape bounds;
    unsigned char animation;
    struct CollisionPoint solid_point;
    struct CollisionPoint special_point;
    struct {
        short damping;
        unsigned short material;
    } response;

    {
        short cell_index = collision_grid[((long)player->integer_y / 128) * 16
                                         + (long)player->integer_x / 128];

        collision_record_count = collision_grid[(long)cell_index];
        shape = (struct CollisionShape *)(collision_grid + (long)cell_index + 1);
    }
    bounds.x = player->integer_x - 12;
    bounds.y = player->integer_y - 12;
    bounds.horizontal.end_x = player->integer_x + 12;
    bounds.end_y = player->integer_y + 12;
    solid = 0;
    special = 0;
    solid_distance = special_distance = 0x7fff;
    for (index = 0; index < collision_record_count; index++, shape++) {
        if ((unsigned long)shape->flags & 0xffff8000UL) {
            if (TestCircleCollision(shape, player, &distance)) {
                if (shape->flags & 0x7e00) {
                    if (shape->flags & 0x2000) {
                        GetRing((long)shape->object_index);
                    } else if (special_distance > distance) {
                        special = shape;
                        special_distance = distance;
                        special_mode = 3;
                    }
                } else if (solid_distance > distance) {
                    if (!(shape->flags & 0x0f) || player->velocity_y.value < 0
                        || player->velocity_y.value > 0x20000L) {
                        solid = shape;
                        solid_distance = distance;
                        solid_mode = 3;
                    }
                }
            }
        } else if ((long)(shape->x > shape->horizontal.end_x
                          ? shape->x : shape->horizontal.end_x) > (long)bounds.x
                   && (long)(shape->x < shape->horizontal.end_x
                             ? shape->x : shape->horizontal.end_x) < (long)bounds.horizontal.end_x
                   && (long)(shape->y > shape->end_y
                             ? shape->y : shape->end_y) > (long)bounds.y
                   && (long)(shape->y < shape->end_y
                             ? shape->y : shape->end_y) < (long)bounds.end_y) {
            result = TestSegmentCollision(shape, player, &distance);
            if (result) {
                if (shape->flags & 0x7e00) {
                    if (shape->flags & 0x200) {
                        if (!hit_exclusion_timer
                            || shape->object_index != collision_object_excluded) {
                            collision_object_hits[shape->object_index] = 1;
                        }
                    } else if (special_distance > distance) {
                        special = shape;
                        special_distance = distance;
                        special_mode = result;
                        special_point = collision_point_temp;
                    }
                } else if (solid_distance > distance) {
                    solid = shape;
                    solid_distance = distance;
                    solid_mode = result;
                    solid_point = collision_point_temp;
                }
            }
        }
    }
    if (special && (special->flags & 0x5400)
        && solid_distance < special_distance) {
        special = 0;
    }
    if (((unsigned long)solid | (unsigned long)special) == 0) {
        goto no_collision;
    }
    if (special) {
        if (special_mode == 2) {
            collision_point = special_point;
        }
        object = &level_objects[(long)special->object_index];
        switch ((long)(special->flags & 0x7e00)) {
        case 0x400:
            if (object->active) {
                goto reject_special;
            }
            object->active = 1;
            /* The original leaves animation unspecified for other variants. */
            switch (object->variant) {
            case 0: animation = collision_animations_a[current_level]; break;
            case 1: animation = collision_animations_b[current_level]; break;
            case 2: animation = collision_animations_c[current_level]; break;
            case 3: animation = collision_animations_d[current_level]; break;
            case 4: animation = 2; break;
            }
            SetLevelSpriteAnimation(object->sprite, animation, 2);
            ResolveShapeCollision(player, special, special_mode);
            player->velocity_x.value >>= 2;
            player->velocity_y.value >>= 2;
            ShowEventMessage(*(short *)((char *)collision_messages_a + (short)(current_level * 2)));
            SpawnSprite(collision_spark_description, object->x,
                       (short)(object->y - 8), 0, 0);
            SpawnSprite(collision_flash_description, player->integer_x,
                       player->integer_y, 0, 0);
            PlaySong(current_level == 2 ? 0x26 : 0x75);
            break;

        case 0x4000:
            if ((response.material = special->flags & 7) < 3 && object->active) {
                goto reject_special;
            }
            ResolveShapeCollision(player, special, special_mode);
            if (response.material < 3 || response.material == 6) {
                if (object->variant == 0) {
                    SetLevelSpriteAnimation(object->sprite,
                               collision_animations_e[current_level], 4);
                    SpawnSprite(collision_bounce_description,
                               (short)(((long)player->integer_x + object->x) >> 1),
                               (short)(((long)player->integer_y + object->y - 16) >> 1),
                               0, 0);
                    ShowEventMessage(*(short *)((char *)collision_messages_b + (short)(current_level * 2)));
                    screen_shake_timer += 2;
                    if (current_level == 1) {
                        PlaySong(0x29);
                    } else if (current_level != 2) {
                        PlaySong(0x38);
                    }
                } else {
                    if ((hand1 = player, player = hand1, player->state.bytes.high) & 8) {
                        break;
                    }
                    if (player->speed.parts.integer <= 2) {
                        break;
                    }
                    NewLife(15000L);
                    CreateObjectSprite(object, collision_life_description);
                    object->sprite = 0;
                    PlaySong(0x38);
                }
            }
            if (response.material == 6 && object->state_09) {
                response.material = 2;
            }
            player->angle += (short)RandomRange(-1820, 1820);
            switch (response.material) {
            case 0:
            case 3:
                ClampPlayerSpeed(9);
                break;
            case 1:
            case 4:
            case 6:
                ClampPlayerSpeed(12);
                break;
            case 2:
            case 5:
                ClampPlayerSpeed(6);
                break;
            }
            break;

        case 0x800:
            player->collision = special;
            break;

        case 0x1000:
            if (object->active || object->variant != 0) {
                goto reject_special;
            }
            if ((long)(unsigned short)ApproxLength(
                    (short)(player->predicted_x.parts.integer - special->x),
                    (short)(player->predicted_y.parts.integer - special->y))
                > (player->state.bytes.high & 1 ? 20L : 16L)) {
                goto reject_special;
            }
            object->active = 1;
            player->state.bytes.high = 6;
            SetPlayerPosition(special->x, special->y);
            player->angle = ArcTangent((long)(short)(player->velocity_y.value >> 6),
                                      (long)(short)(player->velocity_x.value >> 6));
            player->velocity_x.value = 0;
            player->velocity_y.value = 0;
            retained_collision_object = object;
            CreateSecondaryObjectSprite(object, *(void **)((char *)collision_capture_descriptions
                                  + (short)(current_level * 4)),
                       object->x,
                       (short)(object->y - collision_capture_offsets[current_level]),
                       32, 32, 0);
            PlaySong(0x60);
            break;

reject_special:
            special = 0;
            break;
        }
    }
    if (!special && solid) {
        if (solid_mode == 2) {
            collision_point = solid_point;
        }
        if (solid->flags & 0x100) {
            player->state.bytes.high |= 8;
        }
        ResolveShapeCollision(player, solid, solid_mode);
        if ((response.material = solid->flags & 0x7f) == 9
            && (current_level != 0 || player->integer_y < 0x7bc)) {
            LoseLife();
            goto finished;
        }
        if ((hand3 = player, player = hand3, player->state.bytes.high) & 8) {
            goto finished;
        }
        switch (response.material) {
        default:
        case 0: response.damping = 0x2851; break;
        case 1: response.damping = 0x23d6; break;
        case 2: response.damping = 0x1ae0; break;
        case 3: response.damping = 0x11eb; break;
        case 4: response.damping = 0x08f5; break;
        case 5: response.damping = 0x4000; break;
        case 6: response.damping = 0x4ccc; break;
        case 7:
        case 8:
            player->velocity_x.value = 0;
            player->velocity_y.value = 0;
            player->state.flags = 0x507;
            SetPlayerAnimation(0x13, 4);
            if (response.material == 7) {
                player->sprite->flags |= 0x4000;
            } else {
                player->sprite->flags &= 0xbfff;
            }
            SetPlayerPosition(solid->x, (short)(solid->y + 28));
            break;
        }
        if (response.material <= 6) {
            for (;;) {
                player->velocity_x.value = MulFixed14(player->velocity_x.value, response.damping);
                player->velocity_y.value = MulFixed14(player->velocity_y.value, response.damping);
                break;
            }
        }
    }
    goto finished;

no_collision:
    if (retained_collision_object && retained_collision_object->active == 3) {
        retained_collision_object->active = 0;
    }
    player->state.bytes.high &= 0xf7;

finished:
    return ((unsigned long)solid | (unsigned long)special) ? 1 : 0;
}
