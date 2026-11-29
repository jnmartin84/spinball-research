#include "collide.h"

extern short collision_angle_override;
extern short ArcTangent(long x, long y);
extern short Sine(short angle);
extern short Cosine(short angle);
extern long MulFixed14(long value, short factor);
extern long abs(long value);

void ResolveShapeCollision(register struct Player *player, register struct CollisionShape *shape, long mode)
{
    /* player passes through hand and back in the steep-slope state test:
     * the comma keeps the original byte test in a register (MOVE.B / BTST Dn)
     * and both names share one register, so the hand-over emits nothing.
     * The test must stand alone, hence the gotos instead of && / ||. */
    struct Player *hand;
    register unsigned char inside;
    short distance;
    union FixedPosition step_x;
    union FixedPosition step_y;
    long *y_step = &step_y.value;
    register long (*intersects)(struct CollisionShape *, struct Player *, short *);
    register short magnitude;
    register short dy;
    short dx;
    short angle;
    long velocity_y;
    unsigned char now_inside;

    player->collision = shape;
    switch (mode) {
    default:
    case 1:
        dx = shape->end_y - shape->y;
        dy = shape->horizontal.end_x - shape->x;
        intersects = TestSegmentCollision;
        break;
    case 2:
        dx = collision_point.x - player->integer_x;
        dy = player->integer_y - collision_point.y;
        intersects = TestSegmentCollision;
        break;
    case 3:
        dx = shape->x - player->integer_x;
        dy = player->integer_y - shape->y;
        intersects = TestCircleCollision;
        break;
    }
    angle = ArcTangent(dx, dy);
    inside = 1;
    step_x.parts.integer = -dx;
    step_x.parts.fraction = 0;
    step_y.parts.integer = dy;
    step_y.parts.fraction = 0;

    while (abs(step_x.value) > 0x20000UL || abs(*y_step) > 0x20000UL) {
        step_x.value /= 2;
        *y_step /= 2;
    }
    while ((inside || abs(step_x.value) + abs(*y_step) > 0x10000UL) &&
           (step_x.value | *y_step)) {
        /* Original longword additions wrap modulo 2^32. */
        *(unsigned long *)&player->current_x.value += (unsigned long)step_x.value;
        *(unsigned long *)&player->current_y.value += (unsigned long)*y_step;
        RoundPlayerPosition(player);
        now_inside = intersects(shape, player, &distance) ? 1 : 0;
        if (now_inside != inside) {
            inside = now_inside;
            step_x.value = -step_x.value / 2;
            *y_step = -*y_step / 2;
        }
    }

    /* Reuse the completed search deltas for the rotation phase. */
    dx = angle - player->angle;
    dx += dx;
    magnitude = dx;
    for (;;) {
        if (magnitude < 0) {
            magnitude = -magnitude;
            if (magnitude < 0) {
                magnitude = 32767;
            }
        }
        break;
    }
    if (mode != 1)
        goto clear_steep;
    if (collision_angle_override || magnitude <= 0x38e2)
        goto set_steep;
    if (!((hand = player, player = hand, player->state.bytes.high) & 8))
        goto clear_steep;
    if (magnitude > 0x5554)
        goto clear_steep;
set_steep:
    dx >>= 1;
    player->state.bytes.high |= 8;
    goto steep_done;
clear_steep:
    player->state.bytes.high &= 0xf7;
steep_done:
    dy = Sine(dx);
    angle = Cosine(dx);
    /* The collision mode is no longer needed; retain the old x velocity. */
    mode = player->velocity_x.value;
    velocity_y = player->velocity_y.value;
    player->velocity_x.value = (long)((unsigned long)MulFixed14(mode, angle)
                                   - (unsigned long)MulFixed14(velocity_y, dy));
    player->velocity_y.value = (long)((unsigned long)MulFixed14(mode, dy)
                                   + (unsigned long)MulFixed14(velocity_y, angle));
    player->angle += dx;
    if (player->velocity_y.value < 0) {
        if (player->velocity_y.value < -0x3838L) {
            player->velocity_y.value += 0x3838;
        } else {
            player->velocity_y.value = 0;
        }
    }
}
