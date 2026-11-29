#include "bonus_angle.h"

short BonusTangentToAngle(long value)
{
    short middle;
    short upper;
    short lower;

    upper = 90;
    lower = 0;
    goto bisect;

raise_lower:
    lower = middle;
bisect:
    middle = ((long)upper + (long)lower) / 2;
    if ((long)upper > (long)lower + 1) {
        if (BONUS_ANGLE_VALUE(middle) < value) {
            goto raise_lower;
        }
        upper = middle;
        goto bisect;
    }
    return middle;
}
