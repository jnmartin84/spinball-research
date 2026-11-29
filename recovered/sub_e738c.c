#include "objlife.h"
#include "collide.h"

extern void ResolveShapeCollision(struct Player *player, struct CollisionShape *shape,
                     long mode);
extern void ClampPlayerSpeed(short minimum_speed);
extern void SetPaletteFromBank(short slot, short palette_id);

short CollideEnemyBodyShapes(struct LevelObject *object, struct Player *player,
               struct CollisionShape **definitions, long count, short mode)
{
    short distance;
    struct CollisionShape shape;
    struct CollisionShape closest_shape;
    struct CollisionShape *definition;
    struct CollisionShape *closest;
    register short index;
    long hit;
    register short minimum_distance;
    long closest_hit;

    minimum_distance = 32767;
    closest = 0;
    for (index = 0; index < (short)count; index++) {
        definition = definitions[(long)index];
        if (object->sprite->flags & 0x4000) {
            shape.x = object->sprite->x - definition->horizontal.end_x;
            shape.y = object->sprite->y + definition->end_y;
            shape.horizontal.end_x = object->sprite->x - definition->x;
            shape.end_y = object->sprite->y + definition->y;
        } else {
            shape.x = object->sprite->x + definition->x;
            shape.y = object->sprite->y + definition->y;
            shape.horizontal.end_x = object->sprite->x + definition->horizontal.end_x;
            shape.end_y = object->sprite->y + definition->end_y;
        }
        shape.flags = 0;
        hit = TestSegmentCollision(&shape, player, &distance);
        if (hit && minimum_distance > distance) {
            minimum_distance = distance;
            closest_hit = hit;
            closest_shape = shape;
            closest = &closest_shape;
        }
    }
    if (closest) {
        ResolveShapeCollision(player, closest, closest_hit);
        if (!mode) {
            ClampPlayerSpeed(12);
        } else {
            ClampPlayerSpeed(8);
        }
        ShowEventMessage(52);
        /* This response block finishes on its first pass. Keeping its
           backedge until MCC68K's late pass preserves argument cleanup. */
        for (;;) {
            if (!object->state_0a) {
                object->state_0a = 3;
                SetPaletteFromBank(3, 18);
            }
            object->state_0c++;
            break;
        }
        return 1;
    }
    return 0;
}
