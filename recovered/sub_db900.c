#include "collide.h"

extern long MulFixed14(long value, short factor);
extern short ApproxLength(short x, short y);
extern long SignedMultiply(short x, short y);
extern long abs(long value);

long TestSegmentCollision(struct CollisionShape *shape, struct Player *player,
              short *distance_out)
{
    struct CollisionShape relative;
    long determinant;
    long rounded_x;
    long rounded_y;
    short dx;
    short dy;
    unsigned short length;
    /* Distance, projected point, then selected endpoint use the same words. */
    short local_x;
    short local_y;
    long cross;
    long length_squared;
    long first_squared;
    long second_squared;

    dx = shape->x - shape->horizontal.end_x;
    dy = shape->end_y - shape->y;
    if (MulFixed14(player->velocity_x.value, dy)
        + MulFixed14(player->velocity_y.value, dx) <= 0) {
        goto no_collision;
    }
    local_x = abs((long)((unsigned long)((long)player->integer_x * dy)
                    + (unsigned long)((long)player->integer_y * dx)
                    + (unsigned long)(determinant = (long)shape->y * shape->horizontal.end_x
                                     - (long)shape->x * shape->end_y))
                    / (length = ApproxLength(dx, dy)));
    if (local_x > 12) {
        goto no_collision;
    }

    relative = *shape;
    relative.x -= player->integer_x;
    relative.horizontal.end_x -= player->integer_x;
    relative.y -= player->integer_y;
    relative.end_y -= player->integer_y;
    length_squared = (long)((unsigned long)SignedMultiply((short)(relative.end_y - relative.y),
                                    (short)(relative.end_y - relative.y))
                     + (unsigned long)SignedMultiply((short)(relative.x - relative.horizontal.end_x),
                                      (short)(relative.x - relative.horizontal.end_x)));
    cross = SignedMultiply(relative.horizontal.end_x, relative.y)
            - SignedMultiply(relative.x, relative.end_y);
    local_x = (long)((unsigned long)((long)relative.y - relative.end_y)
                     * (unsigned long)cross) / length_squared;
    local_y = (long)((unsigned long)((long)relative.horizontal.end_x - relative.x)
                     * (unsigned long)cross) / length_squared;

    if ((long)(relative.x < relative.horizontal.end_x
               ? relative.x : relative.horizontal.end_x) <= (long)local_x
        && (long)(relative.x > relative.horizontal.end_x
                  ? relative.x : relative.horizontal.end_x) >= (long)local_x
        && (long)(relative.y < relative.end_y
                  ? relative.y : relative.end_y) <= (long)local_y
        && (long)(relative.y > relative.end_y
                  ? relative.y : relative.end_y) >= (long)local_y) {
        rounded_x = (long)((unsigned long)player->predicted_x.value + 0x8000UL);
        rounded_y = (long)((unsigned long)player->predicted_y.value + 0x8000UL);
        for (;;) {
            *distance_out = abs((long)((unsigned long)((long)*(short *)&rounded_x * dy)
                                 + (unsigned long)((long)*(short *)&rounded_y * dx)
                                 + (unsigned long)determinant) / length);
            break;
        }
        return 1;
    }

    first_squared = (long)((unsigned long)((long)relative.x * relative.x)
                           + (unsigned long)((long)relative.y * relative.y));
    second_squared = (long)((unsigned long)((long)relative.horizontal.end_x * relative.horizontal.end_x)
                           + (unsigned long)((long)relative.end_y * relative.end_y));
    if (first_squared > 144 && second_squared > 144) {
        goto no_collision;
    }
    rounded_x = (long)((unsigned long)player->predicted_x.value + 0x8000UL);
    rounded_y = (long)((unsigned long)player->predicted_y.value + 0x8000UL);
    if (first_squared < second_squared) {
        local_x = shape->x;
        local_y = shape->y;
    } else {
        local_x = shape->horizontal.end_x;
        local_y = shape->end_y;
    }
    for (;;) {
        *distance_out = ApproxLength((short)(*(short *)&rounded_x - local_x),
                                 (short)(*(short *)&rounded_y - local_y));
        break;
    }
    collision_point_temp.x = local_x;
    collision_point_temp.y = local_y;
    collision_point = collision_point_temp;
    return 2;

no_collision:
    return 0;
}
