#ifndef OBJSTATE_H
#define OBJSTATE_H

#include "levelobj.h"
#include "collide.h"

extern unsigned char ball_held_by_flipper;
extern unsigned char ride_prompt_panned;
extern short paired_object_indices[32];
extern short collision_angle_override;

void ShowEventMessage(short message);
void StartCameraPan(short x, short y, short frames);
void SetLevelSpriteAnimation(struct Sprite *sprite, unsigned char animation,
               unsigned char delay);

#endif
