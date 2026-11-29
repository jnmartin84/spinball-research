#include "bonus_sort.h"

void SortBonusMotionsByY(void)
{
    struct BonusMotion *motion = bonus_all_motion;
    long *order = bonus_sort_order;
    long last = (long)((unsigned long)bonus_sort_count - 1UL);
    long penultimate = (long)((unsigned long)bonus_sort_count - 2UL);
    long changed;
    long position;
    long *right;
    long *left;

    do {
        changed = 0;
        position = 0;
        right = order + 1;
        left = order;
        while (position < last) {
            if (motion[*left].y.value > motion[*right].y.value) {
                changed = *right;
                *right = *left;
                *left = changed;
                changed = 1;
            }
            left++;
            right++;
            position++;
        }
        if (!changed) {
            break;
        }
        changed = 0;
        position = penultimate;
        right = order + position + 1;
        left = order + penultimate;
        while (position >= 0) {
            if (motion[*left].y.value > motion[*right].y.value) {
                changed = *right;
                *right = *left;
                *left = changed;
                changed = 1;
            }
            left = (long *)((unsigned long)left - sizeof(*left));
            right--;
            position--;
        }
    } while (changed);
}
