#include "bonus_contact_geometry.h"

void CollideBallWithPaddlesAndWalls(register struct BonusMotion *motion)
{
    const struct BonusContactSegment *segments;
    register const long *direction_y;
    const long *direction_x;
    register long frame;
    register long dx;
    register long side;
    register long edge;
    register long dy;
    register long projection;
    long paddle_edge;
    long cross;
    long start_dot;
    long collided = 0;

    /* Position and velocity accumulation retain original 32-bit wrapping. */
    if (((short *)&motion->y.value)[0] > 170) {
        return;
    }
    if (((short *)&motion->y.value)[0] < 35) {
        paddle_edge = 0;
        segments = bonus_right_paddle_edges;
        do {
            side = ((short *)&motion->x.value)[0] > 146;
            if (!side) {
                frame = bonus_left_paddle_frame;
            } else {
                frame = bonus_right_paddle_frame;
            }
            frame = frame * 2 + paddle_edge;
            dx = (long)((unsigned long)(CONTACT_EDGE(side, frame).start_x) - (unsigned long)motion->x.value);
            dy = (long)((unsigned long)(CONTACT_EDGE(side, frame).start_y) - (unsigned long)motion->y.value);
            cross = (long)((unsigned long)(dx >> 8) *
                    (unsigned long)(*(direction_y = &CONTACT_EDGE(side, frame).direction_y) >> 8) -
                    (unsigned long)(*(direction_x = &CONTACT_EDGE(side, frame).direction_x) >> 8) *
                    (unsigned long)(dy >> 8));
            if (cross >= 0xB0000L || cross < -0xB0000L) {
                goto next_paddle_edge;
            }
            start_dot = (long)((unsigned long)(dx >> 8) * (unsigned long)(*direction_x >> 8) +
                        (unsigned long)(dy >> 8) * (unsigned long)(*direction_y >> 8));
            if (start_dot >= 0) {
                goto next_paddle_edge;
            }
            dx = (long)((unsigned long)(CONTACT_EDGE(side, frame).end_x) - (unsigned long)motion->x.value);
            dy = (long)((unsigned long)(CONTACT_EDGE(side, frame).end_y) - (unsigned long)motion->y.value);
            dx = (long)((unsigned long)(dx >> 8) * (unsigned long)(*direction_x >> 8) +
                 (unsigned long)(dy >> 8) * (unsigned long)(*direction_y >> 8));
            if (dx <= 0) {
                goto next_paddle_edge;
            }
            projection = (long)((unsigned long)(motion->velocity_x >> 8) * (unsigned long)(*direction_y >> 8) +
                         (unsigned long)(motion->velocity_y >> 8) * (unsigned long)(-*direction_x >> 8));
            *(unsigned long *)&motion->velocity_x -= (unsigned long)((long)(
                (unsigned long)((projection >> 8) * 7) * (unsigned long)(*direction_y >> 8)) / 4);
            *(unsigned long *)&motion->velocity_y -= (unsigned long)((long)(
                (unsigned long)((projection >> 8) * 7) * (unsigned long)(-*direction_x >> 8)) / 4);
            if ((!side && bonus_left_paddle_phase < 9) ||
                (side && bonus_right_paddle_phase < 9)) {
                if (CONTACT_EDGE(side, frame).active) {
                    motion->phase = 7;
                    if (!side) {
                        *(unsigned long *)&motion->velocity_x += (unsigned long)(CONTACT_EDGE(0, frame).direction_y *
                            (start_dot >> 17) + ((long)(short)RandomNext() >> 4));
                        *(unsigned long *)&motion->velocity_y -= (unsigned long)(CONTACT_EDGE(0, frame).direction_x *
                            (start_dot >> 17) + ((long)(short)RandomNext() >> 4));
                    } else {
                        *(unsigned long *)&motion->velocity_x -= (unsigned long)(segments[frame].direction_y *
                            (dx >> 17) + ((long)(short)RandomNext() >> 4));
                        *(unsigned long *)&motion->velocity_y += (unsigned long)(segments[frame].direction_x *
                            (dx >> 17) + ((long)(short)RandomNext() >> 4));
                    }
                }
            }
            if (cross < 0xA0000L) {
                *(unsigned long *)&motion->x.value -= (unsigned long)(CONTACT_EDGE(side, frame).direction_y);
                *(unsigned long *)&motion->y.value += (unsigned long)(CONTACT_EDGE(side, frame).direction_x);
            }
            if (!frame) {
                break;
            }
next_paddle_edge:
            paddle_edge++;
        } while (paddle_edge < 2);
        if (((short *)&motion->x.value)[0] >= 146) {
            side = 0;
        } else {
            side = 1;
        }
        dx = (long)((unsigned long)(CONTACT_END(side).x) - (unsigned long)motion->x.value);
        dy = (long)((unsigned long)(CONTACT_END(side).y) - (unsigned long)motion->y.value);
        frame = dx < 0 ? (long)-(unsigned long)dx : dx;
        edge = dy < 0 ? (long)-(unsigned long)dy : dy;
        edge = (frame > edge
                ? (long)((unsigned long)(edge >> 4) + (edge >> 2) + frame)
                : (long)((unsigned long)(frame >> 4) + (frame >> 2) + edge)) >> 16;
        if (edge <= 17) {
            projection = (long)((unsigned long)(dx >> 8) * (unsigned long)(motion->velocity_x >> 8) +
                         (unsigned long)(dy >> 8) * (unsigned long)(motion->velocity_y >> 8));
            if (projection >= 0) {
                if (!edge) {
                    edge = 1;
                }
                frame = (long)((unsigned long)(dx >> 8) * (unsigned long)(projection >> 8)) / (edge * edge);
                dx = (long)((unsigned long)(dy >> 8) * (unsigned long)(projection >> 8)) / (edge * edge);
                *(unsigned long *)&motion->velocity_x -= (unsigned long)((unsigned long)((long)(short)RandomNext() >> 8) +
                                      (unsigned long)frame * 2UL - (unsigned long)(frame >> 4));
                *(unsigned long *)&motion->velocity_y -= (unsigned long)((unsigned long)((long)(short)RandomNext() >> 8) +
                                      (unsigned long)dx * 2UL - (unsigned long)(dx >> 4));
                motion->phase = 0;
            }
        }
        if (((short *)&motion->x.value)[0] >= 146) {
            side = 0;
        } else {
            side = 1;
        }
        if (!side) {
            frame = bonus_left_paddle_frame;
        } else {
            frame = bonus_right_paddle_frame;
        }
        dx = (long)((unsigned long)(CONTACT_ROUND(side, frame).x) - (unsigned long)motion->x.value);
        dy = (long)((unsigned long)(CONTACT_ROUND(side, frame).y) - (unsigned long)motion->y.value);
        frame = dx < 0 ? (long)-(unsigned long)dx : dx;
        edge = dy < 0 ? (long)-(unsigned long)dy : dy;
        edge = (frame > edge
                ? (long)((unsigned long)(edge >> 4) + (edge >> 2) + frame)
                : (long)((unsigned long)(frame >> 4) + (frame >> 2) + edge)) >> 16;
        if (edge <= 15) {
            projection = (long)((unsigned long)(dx >> 8) * (unsigned long)(motion->velocity_x >> 8) +
                         (unsigned long)(dy >> 8) * (unsigned long)(motion->velocity_y >> 8));
            if (projection >= 0) {
                if (!edge) {
                    edge = 1;
                }
                frame = (long)((unsigned long)(dx >> 8) * (unsigned long)(projection >> 8)) / (edge * edge);
                dx = (long)((unsigned long)(dy >> 8) * (unsigned long)(projection >> 8)) / (edge * edge);
                *(unsigned long *)&motion->velocity_x -= (unsigned long)((unsigned long)((long)(short)RandomNext() >> 6) +
                                      (unsigned long)frame * 2UL - (unsigned long)(frame >> 4));
                *(unsigned long *)&motion->velocity_y -= (unsigned long)((unsigned long)((long)(short)RandomNext() >> 6) +
                                      (unsigned long)dx * 2UL - (unsigned long)(dx >> 4));
                motion->phase = 7;
            }
        }
    }
    if (((short *)&motion->x.value)[0] > 82 && ((short *)&motion->x.value)[0] < 210) {
        return;
    }
    if (((short *)&motion->x.value)[0] < 146) {
        side = 0;
    } else {
        side = 9;
    }
    if (((short *)&motion->x.value)[0] < 146) {
        frame = 9;
    } else {
        frame = 18;
    }
    segments = &CONTACT_WALL(side);
    while (side < frame) {
        dx = (long)((unsigned long)(segments->start_x) - (unsigned long)motion->x.value);
        dy = (long)((unsigned long)(segments->start_y) - (unsigned long)motion->y.value);
        cross = (long)((unsigned long)(dx >> 8) * (unsigned long)(segments->direction_y >> 8) -
                (unsigned long)(segments->direction_x >> 8) * (unsigned long)(dy >> 8));
        if (cross >= 0xB0000L || cross < 0) {
            goto next_wall;
        }
        projection = (long)((unsigned long)(dx >> 8) * (unsigned long)(segments->direction_x >> 8) +
                     (unsigned long)(dy >> 8) * (unsigned long)(segments->direction_y >> 8));
        if (projection >= 0) {
            goto next_wall;
        }
        dx = (long)((unsigned long)(segments->end_x) - (unsigned long)motion->x.value);
        dy = (long)((unsigned long)(segments->end_y) - (unsigned long)motion->y.value);
        projection = (long)((unsigned long)(dx >> 8) * (unsigned long)(segments->direction_x >> 8) +
                     (unsigned long)(dy >> 8) * (unsigned long)(segments->direction_y >> 8));
        if (projection <= 0) {
            goto next_wall;
        }
        projection = (long)((unsigned long)(CONTACT_WALL(side).direction_y >> 8) * (unsigned long)(motion->velocity_x >> 8) +
                     (unsigned long)(-CONTACT_WALL(side).direction_x >> 8) * (unsigned long)(motion->velocity_y >> 8));
        *(unsigned long *)&motion->velocity_x -= (unsigned long)((long)(
            (unsigned long)(bonus_wall_edges[(short)side].direction_y >> 8) *
            (unsigned long)((projection >> 8) * 7)) / 4);
        *(unsigned long *)&motion->velocity_y -= (unsigned long)((long)(
            (unsigned long)(-bonus_wall_edges[(short)side].direction_x >> 8) *
            (unsigned long)((projection >> 8) * 7)) / 4);
        motion->phase = 0;
        if (!bonus_tilted && CONTACT_WALL(side).active) {
            *(unsigned long *)&motion->velocity_x -= (unsigned long)(CONTACT_WALL(side).direction_y * 4);
            *(unsigned long *)&motion->velocity_y += (unsigned long)(CONTACT_WALL(side).direction_x * 4);
            PlaySong(41);
        }
        if (cross < 0xA0000L) {
            *(unsigned long *)&motion->x.value -= (unsigned long)(CONTACT_WALL(side).direction_y);
            *(unsigned long *)&motion->y.value += (unsigned long)(CONTACT_WALL(side).direction_x);
        }
        collided = 1;
        break;
next_wall:
        segments++;
        side++;
    }
    if (collided) {
        return;
    }
    side = 0;
    segments = (const struct BonusContactSegment *)bonus_contact_round;
    do {
        dx = (long)((unsigned long)(((const struct BonusContactPoint *)segments)->x) - (unsigned long)motion->x.value);
        dy = (long)((unsigned long)(((const struct BonusContactPoint *)segments)->y) - (unsigned long)motion->y.value);
        frame = dx < 0 ? (long)-(unsigned long)dx : dx;
        edge = dy < 0 ? (long)-(unsigned long)dy : dy;
        edge = (frame > edge
                ? (long)((unsigned long)(edge >> 4) + (edge >> 2) + frame)
                : (long)((unsigned long)(frame >> 4) + (frame >> 2) + edge)) >> 16;
        if (edge <= 11) {
            projection = (long)((unsigned long)(dx >> 8) * (unsigned long)(motion->velocity_x >> 8) +
                         (unsigned long)(dy >> 8) * (unsigned long)(motion->velocity_y >> 8));
            if (projection >= 0) {
                if (!edge) {
                    edge = 1;
                }
                frame = (long)((unsigned long)(dx >> 8) * (unsigned long)(projection >> 8)) / (edge * edge);
                dx = (long)((unsigned long)(dy >> 8) * (unsigned long)(projection >> 8)) / (edge * edge);
                *(unsigned long *)&motion->velocity_x -= (unsigned long)((unsigned long)frame * 2UL - (unsigned long)(frame >> 4));
                *(unsigned long *)&motion->velocity_y -= (unsigned long)((unsigned long)dx * 2UL - (unsigned long)(dx >> 4));
                motion->phase = 0;
            }
        }
        segments = (const struct BonusContactSegment *)
                   ((const struct BonusContactPoint *)segments + 1);
        side++;
    } while ((unsigned long)side < 14);
}
