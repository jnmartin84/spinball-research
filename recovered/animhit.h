#ifndef ANIMHIT_H
#define ANIMHIT_H

#include "anim.h"
#include "collide.h"

struct LaunchRegion {
    short left;
    short top;
    short right;
    short bottom;
    short angle;
};

extern unsigned char collision_launch_cooldown;
extern unsigned short collision_launch_tick;
extern unsigned short animation_tick;
extern signed char holding_flipper_index;
extern unsigned char ball_held_by_flipper;
extern unsigned char contact_flipper_animation;
extern unsigned short animation_gate_state;
extern struct LaunchRegion animation_launch_regions[];
extern short *animation_collision_left[];
extern short *animation_collision_right[];

short MultiplyDivide(short x, short y, short divisor);
short Cosine(short angle);
short Sine(short angle);
long MulFixed14(long value, short factor);
void ResolveShapeCollision(struct Player *player, struct CollisionShape *shape, long mode);

#endif
