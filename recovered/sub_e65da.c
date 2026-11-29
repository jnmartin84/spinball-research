#include "lvlobj1.h"
#include "collide.h"
#include "sound.h"

extern short capture_two_grid[591];
extern struct CollisionShape toxic_collision_shape;
extern struct CollisionShape toxic_lid_left_closed_shape;
extern struct CollisionShape toxic_lid_left_trigger_shape;
extern struct CollisionShape toxic_lid_right_closed_shape;
extern struct CollisionShape toxic_lid_right_trigger_shape;
extern struct CollisionShape toxic_cluck_shape;
extern struct CollisionShape toxic_emerald_barrier_shape;
extern struct CollisionShape toxic_drain_wall_left_shape;
extern struct CollisionShape toxic_drain_wall_right_shape;
extern struct CollisionShape *toxic_scorpius_inner_tail[7];
extern struct CollisionShape *toxic_scorpius_outer_tail[6];
extern struct CollisionShape *toxic_scorpius_long_tip[2];
extern struct CollisionShape *toxic_scorpius_short_tip[2];
extern struct CollisionShape *toxic_scorpius_head_shapes[6];
extern unsigned char object_effect_description[];
extern unsigned char launch_sprite_description[];
extern unsigned char capture_secondary_description[];
extern struct RenderDescription ring_description;
extern unsigned char ride_in_progress;

extern long abs(long value);
extern long RandomNext(void);
extern void SetPaletteFromBank(short slot, short palette_id);
extern void ResolveShapeCollision(struct Player *player, struct CollisionShape *shape, long mode);
extern void StartCameraPan(short x, short y, short frames);
extern void CollectEmerald(struct LevelObject *object);
extern void ClampPlayerSpeed(short minimum_speed);
extern void EnterMultiBall(struct LevelObject *object);
/* Helpers return full D0 booleans; this dispatcher tests their low words. */
extern long IsCaptureDisabledByRide(struct LevelObject *object);
extern long IsBarrierDisabledByRide(struct LevelObject *object);
extern short CollideOneWayGate(struct LevelObject *object, struct Player *player);
extern short CollideEnemyBodyShapes(struct LevelObject *object, struct Player *player,
                      struct CollisionShape **definitions, long count, short mode);

/* These macros expand the repeated original work-record writes. */
#define SET_OBJECT_RECTANGLE() \
    toxic_collision_shape.x = shape->x + object->x; \
    toxic_collision_shape.y = shape->y + object->y; \
    toxic_collision_shape.horizontal.end_x = shape->horizontal.end_x + object->x; \
    toxic_collision_shape.end_y = shape->end_y + object->y; \
    toxic_collision_shape.flags = 0

#define SET_SPRITE_CIRCLE() \
    toxic_collision_shape.x = object->sprite->x + shape->x; \
    toxic_collision_shape.y = object->sprite->y + shape->y; \
    toxic_collision_shape.horizontal.radius = shape->horizontal.radius; \
    toxic_collision_shape.flags = shape->flags

/* Complete E65DA..E7146 dispatcher. Names and layouts are inferred. */
short CollideToxicCavesObjects(struct Player *player)
{
    short distance;
    short count;
    struct CollisionShape bounds;
    struct LevelObject *object;
    short *indices;
    struct CollisionShape **definitions;
    struct CollisionShape *shape;
    struct CollisionShape *closest;
    struct LevelObject *paired;
    struct LevelObject *origin;
    short cell;
    short index;
    short left;
    short right;
    short top;
    short bottom;
    short inner;
    short minimum_distance;
    short random_frame;
    long hit;
    long closest_hit;

    bounds.x = player->integer_x - 12;
    bounds.y = player->integer_y - 12;
    bounds.horizontal.end_x = player->integer_x + 12;
    bounds.end_y = player->integer_y + 12;
    cell = capture_two_grid[((long)player->integer_y / 128) * 16
                            + (long)player->integer_x / 128];
    count = *(short *)((unsigned char *)capture_two_grid + (short)(cell * 2));
    index = 0;
    indices = (short *)((unsigned char *)(capture_two_grid + 1)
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
        case 38:
            if (!object->active) {
                break;
            }
            if (object->flags & 0x4000) {
                shape = &toxic_drain_wall_right_shape;
            } else {
                shape = &toxic_drain_wall_left_shape;
            }
            SET_OBJECT_RECTANGLE();
            hit = TestSegmentCollision(&toxic_collision_shape, player, &distance);
            if (hit) {
                ResolveShapeCollision(player, &toxic_collision_shape, hit);
                PlaySong(53);
                return 1;
            }
            break;
        case 2:
            if (object->active) {
                EnterMultiBall(object);
                return 1;
            }
            break;
        case 37:
            if (!object->active) {
                break;
            }
            shape = &toxic_emerald_barrier_shape;
            SET_SPRITE_CIRCLE();
            if (TestCircleCollision(&toxic_collision_shape, player, &distance)) {
                ResolveShapeCollision(player, &toxic_collision_shape, 3);
                player->state.bytes.high = 22;
                player->velocity_x.value = 0;
                player->velocity_y.value = 0;
                player_timer = 60;
                ShowEventMessage(102);
                return 1;
            }
            break;
        case 21:
            if (!object->active) {
                break;
            }
            player->state.bytes.high = 6;
            player->velocity_x.value = 0;
            player->velocity_y.value = 0;
            object->active = 0;
            object->state_09 = 1;
            object->state_0c = 0;
            player->sprite->flags |= 0x4000;
            player->sprite->render->layer |= 4;
            player->sprite->local_1 = 0;
            SetPlayerAnimation(5, 2);
            SetPlayerPosition(object->x, object->y - 32);
            StartCameraPan(160, 74, 30);
            ShowEventMessage(42);
            return 1;
        case 20:
            if (!object->active) {
                break;
            }
            player->state.bytes.high = 6;
            player->velocity_x.value = 0;
            player->velocity_y.value = 0;
            object->active = 0;
            object->state_09 = 1;
            SetLevelSpriteAnimation(object->sprite, 4, 8);
            SetPlayerPosition(object->x, object->y - 36);
            PlaySong(54);
            return 1;
        case 10:
            if (object->variant == 0 ||
                (object->variant == 1 && level_objects[98].active) ||
                (object->variant == 2 && level_objects[99].active)) {
                if (!(short)IsCaptureDisabledByRide(object)) {
                    object->active = 1;
                    player->velocity_x.value = 0;
                    player->velocity_y.value = 0;
                    player->state.bytes.high = 6;
                    SetPlayerAnimation(23, 2);
                    return 1;
                }
            }
            break;
        case 9:
            if (!object->active) {
                if (object->flags & 0x4000) {
                    shape = &toxic_lid_right_closed_shape;
                } else {
                    shape = &toxic_lid_left_closed_shape;
                }
                SET_OBJECT_RECTANGLE();
                hit = TestSegmentCollision(&toxic_collision_shape, player, &distance);
                if (hit) {
                    ResolveShapeCollision(player, &toxic_collision_shape, hit);
                    return 1;
                }
            }
            if ((short)IsBarrierDisabledByRide(object)) {
                break;
            }
            if (object->flags & 0x4000) {
                shape = &toxic_lid_right_trigger_shape;
            } else {
                shape = &toxic_lid_left_trigger_shape;
            }
            SET_OBJECT_RECTANGLE();
            if (TestSegmentCollision(&toxic_collision_shape, player, &distance)) {
                if (!object->active) {
                    SetLevelSpriteAnimation(object->sprite, 33, 2);
                }
                object->active = 0;
            }
            break;
        case 31:
            if (CollideOneWayGate(object, player)) {
                return 1;
            }
            break;
        case 28:
            if (!object->active) {
                object->active = 1;
                SetLevelSpriteAnimation(object->sprite, 41, 2);
                if (object->variant) {
                    paired = &level_objects[55];
                } else {
                    paired = &level_objects[54];
                }
                paired->active = 1;
                SetLevelSpriteAnimation(paired->sprite, 38, 8);
                SetPlayerAnimation(42, 40);
                player->state.bytes.high = 22;
                player_timer = 120;
                player->velocity_x.value = 0;
                player->velocity_y.value = 0;
                SetPlayerPosition(object->sprite->x, object->sprite->y + 12);
                StartCameraPan(160, 112, 14);
                ShowEventMessage(66);
                return 1;
            }
            if (14UL >= (unsigned long)abs((long)object->sprite->y - (long)player->integer_y)) {
                ShowEventMessage(23);
            }
            break;
        case 6:
            if (!object->active) {
                if (object == &level_objects[97] && !level_objects[132].active) {
                    break;
                }
                object->active = 1;
                object->sprite->flags |= 0x8000;
                CollectEmerald(object);
                return 1;
            }
            break;
        }
    }

    for (index = 0; index < paired_object_count; index++) {
        object = &level_objects[paired_object_indices[(long)index]];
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
        case 13:
            if ((signed char)object->state_09 >= 2) {
                break;
            }
            shape = &toxic_cluck_shape;
            SET_SPRITE_CIRCLE();
            if (!TestCircleCollision(&toxic_collision_shape, player, &distance)) {
                break;
            }
            GEMSStopSong(119);
            ResolveShapeCollision(player, &toxic_collision_shape, 3);
            if (player->velocity_y.value > 0) {
                player->velocity_x.value >>= 2;
                player->velocity_y.value >>= 2;
            }
            object->state_09 = 2;
            random_frame = (short)RandomNext() & 3;
            object->sprite->render->description = &ring_description;
            object->sprite->render->layer = 6;
            SetLevelSpriteAnimation(object->sprite, (unsigned char)random_frame + 28, 6);
            SpawnSprite(object_effect_description, object->sprite->x,
                      object->sprite->y, 0, 0);
            if (!object->variant) {
                ShowEventMessage(11);
            }
            PlaySong(120);
            return 1;
        case 11:
            closest = 0;
            minimum_distance = 32767;
            for (inner = 0; inner < 6; inner++) {
                shape = *(struct CollisionShape **)((unsigned char *)toxic_scorpius_head_shapes
                    + (short)(inner * 4));
                hit = TestSegmentCollision(shape, player, &distance);
                if (hit && minimum_distance > distance) {
                    minimum_distance = distance;
                    closest_hit = hit;
                    closest = shape;
                }
            }
            if (!closest) {
                break;
            }
            ResolveShapeCollision(player, closest, closest_hit);
            ClampPlayerSpeed(12);
            if (!level_objects[93].active) {
                object->state_0b++;
            }
            if (!object->state_0a) {
                object->state_0a = 3;
                SetPaletteFromBank(3, 18);
                if (!object->secondary_sprite) {
                    CreateSecondaryObjectSprite(object, capture_secondary_description,
                              object->sprite->x, object->sprite->y + 17, 48, 32, 0);
                }
                (object + 1)->state_0c = 4;
                ShowEventMessage(53);
            }
            return 1;
        case 24:
            if (CollideEnemyBodyShapes(object, player, toxic_scorpius_inner_tail, 7, 0)) {
                return 1;
            }
            if (CollideEnemyBodyShapes(object, player, toxic_scorpius_outer_tail, 6, 1)) {
                return 1;
            }
            definitions = (object + 1)->sprite->local_1
                ? toxic_scorpius_long_tip : toxic_scorpius_short_tip;
            if (CollideEnemyBodyShapes(object, player, definitions, 2, 1)) {
                return 1;
            }
            break;
        case 25:
            SetLevelSpriteAnimation(object->sprite, 37, 5);
            /* Preserve NEG.L even when the input is LONG_MIN. */
            *(unsigned long *)&player->velocity_y.value =
                -*(unsigned long *)&player->velocity_y.value;
            return 1;
        case 27:
            if ((short)(signed char)object->state_0b & 0x7f) {
                break;
            }
            SetPlayerPosition(object->sprite->x, object->sprite->y - 12);
            player->state.bytes.high = 7;
            player->state.bytes.low = 1;
            if (object->sprite->flags & 0x4000) {
                player->sprite->flags |= 0x4000;
            } else {
                player->sprite->flags &= 0xbfff;
            }
            player->velocity_x.value = 0;
            player->velocity_y.value = 0;
            player->sprite->render->layer |= 4;
            SetPlayerAnimation(37, 2);
            SetLevelSpriteAnimation(object->sprite, 50, 2);
            object->active = 0;
            object->state_09 = 0;
            object->state_0b |= 1;
            ride_in_progress = 1;
            SpawnSprite(launch_sprite_description, object->sprite->x,
                      object->sprite->y, 0, 0);
            StartCameraPan(160, 160, 30);
            return 1;
        case 26:
            if (object->state_09) {
                break;
            }
            object->state_09 = 1;
            object->state_0c = 0;
            if (object == &level_objects[62] || object == &level_objects[66]) {
                ShowEventMessage(29);
            } else {
                ShowEventMessage(28);
            }
            SpawnSprite(object_effect_description, object->sprite->x,
                      object->sprite->y, 0, 0);
            origin = object;
            inner = 0;
            do {
                if ((origin->x < 640 ? &level_objects[63] : &level_objects[67])
                    == ++object) {
                    break;
                }
                object->state_0a = 1;
                inner++;
            } while (inner < 2);
            player->state.bytes.high = 22;
            player_timer = 60;
            SetPlayerPosition(player->integer_x, 822);
            StartCameraPan(160, 112, 30);
            player->velocity_x.value = 0;
            player->velocity_y.value = 0;
            return 1;
        }
    }
    return 0;
}
