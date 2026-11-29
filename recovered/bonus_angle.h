#ifndef BONUS_ANGLE_H
#define BONUS_ANGLE_H
extern const long bonus_angle_table[91];
#define BONUS_ANGLE_VALUE(index) (*(const long *) \
    ((const unsigned char *)bonus_angle_table + (short)((index) * sizeof(long))))
short BonusTangentToAngle(long value);
short GetBonusVectorAngle(long x, long y);
#endif
