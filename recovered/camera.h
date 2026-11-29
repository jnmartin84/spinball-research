#ifndef CAMERA_H
#define CAMERA_H

#include "player.h"

extern short camera_x;
extern short camera_y;
extern short camera_min_x;
extern short camera_max_x;
extern short camera_max_y;
extern short camera_steps;
extern union FixedPosition camera_position_x;
extern union FixedPosition camera_position_y;
extern union FixedPosition camera_step_x;
extern union FixedPosition camera_step_y;

#endif
