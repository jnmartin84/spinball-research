#ifndef COLLIDE_H
#define COLLIDE_H

#include "player.h"

/* Twelve-byte collision record; the third word depends on the shape mode. */
struct CollisionShape {
    short x;
    short y;
    union {
        short radius;
        short end_x;
    } horizontal;
    short end_y;
    unsigned short flags;
    short object_index;
};

/* A contact point found by the collision tests. */
struct CollisionPoint {
    short x;
    short y;
};

extern struct CollisionPoint collision_point;
extern struct CollisionPoint collision_point_temp;

long TestCircleCollision(struct CollisionShape *shape, struct Player *player,
              short *distance_out);
void RoundPlayerPosition(struct Player *player);
extern long TestSegmentCollision(struct CollisionShape *shape, struct Player *player,
                     short *distance_out);

#endif
