#include "collide.h"

/* Word offsets lead from the 16-column grid to counted collision records. */
extern short *collision_grid;
extern short ArcTangent(long y, long x);
extern long abs(long value);

short GetSurfaceEdgeAngle(struct Player *player, short *contact_x)
{
    struct CollisionShape *current;
    struct CollisionShape *candidate;
    struct CollisionShape *selected;
    short minimum_x;
    short maximum_x;
    short y;
    short offset;
    short count;
    short index;
    short angle;
    short selected_angle;

    current = player->collision;
    minimum_x = current->x < current->horizontal.end_x
                ? current->x : current->horizontal.end_x;
    maximum_x = current->x > current->horizontal.end_x
                ? current->x : current->horizontal.end_x;
    if ((long)player->integer_x - 12 > (long)minimum_x
        && (long)player->integer_x + 12 < (long)maximum_x) {
        goto no_edge;
    }
    if ((long)player->predicted_x.parts.integer - 12 <= (long)minimum_x) {
        *contact_x = minimum_x;
    } else {
        *contact_x = maximum_x;
    }
    y = current->y;
    offset = collision_grid[((long)y / 128) * 16 + (long)*contact_x / 128];
    count = collision_grid[(long)offset];
    selected = 0;
    candidate = (struct CollisionShape *)(collision_grid + (long)offset + 1);
    for (index = 0; index < count; candidate++, index++) {
        if ((candidate->x == *contact_x || candidate->horizontal.end_x == *contact_x)
            && (long)(candidate->y < candidate->end_y
                      ? candidate->y : candidate->end_y) <= (long)y
            && (long)(candidate->y > candidate->end_y
                      ? candidate->y : candidate->end_y) >= (long)y
            && candidate != current) {
            angle = ArcTangent((long)candidate->y - candidate->end_y,
                              (long)candidate->x - candidate->horizontal.end_x);
            if (y == candidate->y) {
                angle -= 0x8000;
            }
            if (selected == 0
                || (!(selected->flags & 0x80) && angle > selected_angle)
                || (candidate->flags & 0x80)) {
                selected_angle = angle;
                selected = candidate;
            }
        }
    }
    if (selected != 0) {
        candidate = selected;
        angle = selected_angle;
        if (candidate->flags & 0x80) {
            if ((long)player->integer_x
                < (long)(candidate->x < candidate->horizontal.end_x
                         ? candidate->x : candidate->horizontal.end_x)) {
                goto no_edge;
            }
            if ((long)player->integer_x
                > (long)(candidate->x > candidate->horizontal.end_x
                         ? candidate->x : candidate->horizontal.end_x)) {
                goto no_edge;
            }
            player->collision = candidate;
            goto no_edge;
        }
        for (;;) {
            if (angle <= 0
                || (unsigned long)abs((long)player->integer_x - *contact_x) <= 4UL
                || player->integer_x < minimum_x
                || player->integer_x > maximum_x) {
                return angle;
            }
            break;
        }
        goto no_edge;
    }
    *contact_x = player->integer_x;
    return 0x4000;

no_edge:
    return 0;
}
