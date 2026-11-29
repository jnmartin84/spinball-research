#include "scrpart.h"

void StartIntroSpinBall(long x, long y, long depth)
{
    long index;

    screen_effect_x = (long)((unsigned long)x * 16UL);
    screen_effect_y = (long)((unsigned long)y * 16UL);
    screen_effect_depth = (long)((unsigned long)depth * 16UL);
    screen_particle_elapsed = 0;
    screen_particles[0].phase = 0;
    screen_particles[0].countdown = 3;
    screen_particles[0].animation_state = 0;
    screen_particles[0].handle = CreateScreenSprite(
        intro_spin_ball_frame_0, screen_effect_x, screen_effect_y,
        screen_effect_depth, screen_effect_attributes.raw);
    for (index = 1; index <= 7; index++) {
        screen_particles[index].phase = 10;
        screen_particles[index].countdown = index * 3;
        screen_particles[index].animation_state = 0;
        screen_particles[index].handle = CreateScreenSprite(
            screen_empty_frame, screen_effect_x, screen_effect_y,
            screen_effect_depth, screen_effect_attributes.raw);
    }
}
