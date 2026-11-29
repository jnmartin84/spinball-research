#ifndef SCRPART_H
#define SCRPART_H

#include "screenin.h"

/* Same eight-byte storage; last word is a counter for record zero,
 * and a direction selector for the remaining seven records. */
struct ScreenParticleState {
    short handle;
    short phase;
    short countdown;
    short animation_state;
};

extern struct ScreenParticleState screen_particles[8];
extern short screen_particle_elapsed;
/* Alias of record zero at FF02CE, accessed independently by the callback. */
extern short screen_particle_frame_counter;
extern const unsigned char intro_spin_ball_frame_0[];
extern const unsigned char intro_spin_ball_frame_1[];
extern const void *screen_particle_frames[11];

#endif
