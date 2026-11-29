#include "objlife.h"
#include "collide.h"

extern struct CollisionShape toxic_oneway_left_block_shape;
extern struct CollisionShape toxic_oneway_left_push_shape;
extern struct CollisionShape toxic_oneway_right_block_shape;
extern struct CollisionShape toxic_oneway_right_push_shape;
extern void ResolveShapeCollision(struct Player *player, struct CollisionShape *shape,
                     long mode);

short CollideOneWayGate(struct LevelObject *object, struct Player *player)
{
    short distance;
    struct CollisionShape shape;
    register struct CollisionShape *definition;
    short index;
    long hit;

    if (!object->active) {
        if (!object->state_09) {
            if (object->flags & 0x4000) {
                definition = &toxic_oneway_right_block_shape;
            } else {
                definition = &toxic_oneway_left_block_shape;
            }
            index = 0;
            do {
                shape.x = definition->x + object->x;
                shape.y = definition->y + object->y;
                shape.horizontal.end_x = definition->horizontal.end_x + object->x;
                shape.end_y = definition->end_y + object->y;
                shape.flags = 0;
                hit = TestSegmentCollision(&shape, player, &distance);
                if (hit) {
                    if (object->flags & 0x4000) {
                        if ((long)player->predicted_x.parts.integer <
                            (long)object->x - 20) {
                            goto activate;
                        }
resolve:
                        ResolveShapeCollision(player, &shape, hit);
                    } else {
                        if ((long)player->predicted_x.parts.integer <=
                            (long)object->x + 20) {
                            goto resolve;
                        }
activate:
                        SetLevelSpriteAnimation(object->sprite, 43, 5);
                        object->state_09 = 1;
                    }
handled:
                    return 1;
                }
                if (object->flags & 0x4000) {
                    definition = &toxic_oneway_right_push_shape;
                } else {
                    definition = &toxic_oneway_left_push_shape;
                }
                index++;
            } while (index < 2);
            goto handled;
        }
        object->state_0c = 30;
    }
    return 0;
}
