#include "collide.h"

extern short ApproxLength(short x, short y);

long TestCircleCollision(struct CollisionShape *region, struct Player *object,
               short *distance_out)
{
    long rounded_x;
    long rounded_y;

    if ((long)ApproxLength((short)(object->integer_x - region->x),
                       (short)(object->integer_y - region->y)) - region->horizontal.radius <= 12) {
        /* Preserve the original ADDI.L rounding modulo 2^32. */
        rounded_x = (long)((unsigned long)object->predicted_x.value + 0x8000UL);
        rounded_y = (long)((unsigned long)object->predicted_y.value + 0x8000UL);
        /* The original subtracts as words before passing four-byte slots. */
        for (;;) {
            *distance_out = ApproxLength((short)(*(short *)&rounded_x - region->x),
                                     (short)(*(short *)&rounded_y - region->y))
                            - region->horizontal.radius;
            break;
        }
        return 3;
    }
    return 0;
}
