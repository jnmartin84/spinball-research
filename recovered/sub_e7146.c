#include "lvlobj1.h"
#include "collide.h"

extern short CollideOneWayGate(struct LevelObject *object, struct Player *player);

short CheckToxicCavesOneWayGates(struct Player *player)
{
    struct CollisionShape bounds;
    struct LevelObject *object;
    struct CollisionShape *shape;
    short *indices;
    short index;
    short left;
    short right;
    short top;
    short bottom;

    bounds.x = player->integer_x - 12;
    bounds.y = player->integer_y - 12;
    bounds.horizontal.end_x = player->integer_x + 12;
    bounds.end_y = player->integer_y + 12;
    index = 0;
    indices = &secondary_object_indices[(long)index];
    for (; index < secondary_object_count; index++) {
        object = &level_objects[(long)*indices++];
        shape = object->secondary_description;
        if (shape) {
            left = shape->x + object->x;
            top = shape->y + object->y;
            right = shape->horizontal.end_x + object->x;
            bottom = shape->end_y + object->y;
            if ((long)(left > right ? left : right) > bounds.x &&
                (long)(left < right ? left : right) < bounds.horizontal.end_x &&
                (long)(top > bottom ? top : bottom) > bounds.y &&
                (long)(top < bottom ? top : bottom) < bounds.end_y) {
                switch ((long)object->kind) {
                case 31:
                    if (CollideOneWayGate(object, player)) {
                        return 1;
                    }
                    break;
                }
            }
        }
    }
    return 0;
}
