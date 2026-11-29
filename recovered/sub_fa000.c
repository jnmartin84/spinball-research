#include "bonus_board_collisions.h"

/* The original averages wrap each velocity sum before signed division by2.
 * Other longword sums, products and negations also wrap before signed use.
 * Word counters and the original pair-selection/update order are unchanged. */

void UpdateBonusBallCollisions(void)
{
    struct BonusMotion *outer_cursor;
    struct BonusMotion *inner_cursor;
    register struct BonusMotion *current;
    register struct BonusMotion *other;
    unsigned long distance;
    register long pixel_distance;
    register long work;
    register long horizontal;
    register long vertical;
    register long dx;
    register long dy;
    short outer;
    short inner;
    long relative_x;
    long impulse_x;

    outer = 0;
    outer_cursor = bonus_all_motion;
    while (outer < bonus_ball_count) {
        current = outer_cursor;
        if (current->state >= 0) {
            inner = outer + 1;
            inner_cursor = (struct BonusMotion *)
                ((unsigned char *)bonus_all_motion + (short)(inner * 28));
            while (inner < bonus_ball_count) {
                other = inner_cursor;
                if (other->state < 0) {
                    goto next_ball;
                }
                dx = (long)((unsigned long)other->x.value - (unsigned long)current->x.value);
                horizontal = dx < 0 ? (long)-(unsigned long)dx : dx;
                dy = (long)((unsigned long)other->y.value - (unsigned long)current->y.value);
                vertical = dy < 0 ? (long)-(unsigned long)dy : dy;
                if (horizontal > vertical) {
                    distance = (unsigned long)(vertical >> 4) + (unsigned long)(vertical >> 2) + (unsigned long)horizontal;
                } else {
                    distance = (unsigned long)(horizontal >> 4) + (unsigned long)(horizontal >> 2) + (unsigned long)vertical;
                }
                pixel_distance = (long)distance >> 16;
                if (pixel_distance > 22) {
                    goto next_ball;
                }
                horizontal = (long)((unsigned long)current->velocity_x + (unsigned long)other->velocity_x) / 2;
                vertical = (long)((unsigned long)current->velocity_y + (unsigned long)other->velocity_y) / 2;
                relative_x = (long)((unsigned long)current->velocity_x - (unsigned long)horizontal);
                work = (long)((unsigned long)current->velocity_y - (unsigned long)vertical);
                horizontal = (long)((unsigned long)other->velocity_x - (unsigned long)horizontal);
                vertical = (long)((unsigned long)other->velocity_y - (unsigned long)vertical);
                work = (long)((unsigned long)(dx >> 8) * (unsigned long)(relative_x >> 8) +
                              (unsigned long)(dy >> 8) * (unsigned long)(work >> 8));
                if (work < 0) {
                    goto next_ball;
                }
                if (!pixel_distance) {
                    pixel_distance = 1;
                }
                impulse_x = ((long)((unsigned long)(dx >> 8) * (unsigned long)(work >> 8))) / (pixel_distance * pixel_distance);
                work = ((long)((unsigned long)(dy >> 8) * (unsigned long)(work >> 8))) / (pixel_distance * pixel_distance);
                *(unsigned long *)&current->velocity_x -=
                    (unsigned long)impulse_x * 2UL - (unsigned long)(impulse_x >> 4);
                *(unsigned long *)&current->velocity_y -=
                    (unsigned long)work * 2UL - (unsigned long)(work >> 4);
                current->phase = 0;
                work = (long)((unsigned long)((long)-(unsigned long)dx >> 8) * (unsigned long)(horizontal >> 8) +
                              (unsigned long)((long)-(unsigned long)dy >> 8) * (unsigned long)(vertical >> 8));
                if (work < 0) {
                    goto next_ball;
                }
                impulse_x = ((long)((unsigned long)(dx >> 8) * (unsigned long)(work >> 8))) / 484;
                work = ((long)((unsigned long)(dy >> 8) * (unsigned long)(work >> 8))) / 484;
                *(unsigned long *)&other->velocity_x +=
                    (unsigned long)impulse_x * 2UL - (unsigned long)(impulse_x >> 4);
                *(unsigned long *)&other->velocity_y +=
                    (unsigned long)work * 2UL - (unsigned long)(work >> 4);
                other->phase = 0;
next_ball:
                inner_cursor++;
                inner++;
            }
            CollideBallWithPaddlesAndWalls(current);
            CollideBallWithStageTargets(current);
        }
        outer_cursor++;
        outer++;
    }
}
