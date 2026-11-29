#include "bonus_angle.h"

short GetBonusVectorAngle(long x, long y)
{
    short angle;

    x /= 256;
    if (x < 0) {
        if (y < 0) {
            angle = BonusTangentToAngle(y / x) + 180;
        } else if (y == 0) {
            return 180;
        } else {
            angle = 180 - BonusTangentToAngle(-y / x);
        }
    } else {
        if (y < 0) {
            if (x == 0) {
                return 270;
            }
            /* Preserve NEG.L wrap, including y == LONG_MIN, before division.
             * Here x is positive, so the signed quotient is representable. */
            angle = 360 - BonusTangentToAngle((long)-(unsigned long)y / x);
        } else if (y == 0) {
            return 0;
        } else if (x == 0) {
            return 90;
        } else {
            angle = BonusTangentToAngle(y / x);
        }
    }
    return angle;
}
