#ifndef BONUS_CONTACT_GEOMETRY_H
#define BONUS_CONTACT_GEOMETRY_H
#include "bonus_board_collisions.h"

/* Inferred word-aligned records:26-byte line segment,8-byte point. */
struct BonusContactSegment {
    long start_x, start_y;
    long end_x, end_y;
    long direction_x, direction_y;
    short active;
};
struct BonusContactPoint { long x, y; };
extern const struct BonusContactSegment bonus_paddle_edges[2][14];
extern const struct BonusContactSegment bonus_right_paddle_edges[14];
extern const struct BonusContactSegment bonus_wall_edges[18];
extern const struct BonusContactPoint bonus_contact_round[14];
extern const struct BonusContactPoint bonus_paddle_round[2][7];
extern const struct BonusContactPoint bonus_paddle_ends[2];
extern short bonus_left_paddle_frame, bonus_right_paddle_frame;
extern short bonus_left_paddle_phase, bonus_right_paddle_phase;

#define CONTACT_EDGE(side, index) (*(const struct BonusContactSegment *) \
    ((const unsigned char *)bonus_paddle_edges + \
     (short)((short)((side) * 364) + (short)((index) * 26))))
#define CONTACT_ROUND(side, index) (*(const struct BonusContactPoint *) \
    ((const unsigned char *)bonus_paddle_round + \
     (short)((short)((side) * 56) + (short)((index) * 8))))
#define CONTACT_END(side) (*(const struct BonusContactPoint *) \
    ((const unsigned char *)bonus_paddle_ends + (short)((side) * 8)))
#define CONTACT_WALL(index) (*(const struct BonusContactSegment *) \
    ((const unsigned char *)bonus_wall_edges + (short)((index) * 26)))
#endif
