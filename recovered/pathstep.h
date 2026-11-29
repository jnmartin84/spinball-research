#ifndef PATHSTEP_H
#define PATHSTEP_H

#include "objstate.h"
#include "objlife.h"
#include "sound.h"

/* Five ten-byte records per table, bounded by C0238/C026A/C029C. */
struct ObjectPathStep {
    unsigned char animation;
    unsigned char state;
    unsigned char foreground;
    unsigned char flip;
    signed char delta_x;
    signed char delta_y;
    short boundary;
    unsigned short angle;
};

extern struct ObjectPathStep object_path_left[5];
extern struct ObjectPathStep object_path_right[5];
extern union FixedPosition object_path_x;
extern union FixedPosition object_path_y;
extern unsigned short object_path_angle;

extern struct ObjectPathStep object_loop_left[57];
extern struct ObjectPathStep object_loop_right[57];
extern struct LevelObject *object_path_anchor;
extern long object_path_speed;
extern short object_path_timer;
extern unsigned char collision_spark_description[];

#endif
