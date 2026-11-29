#include "scrpart.h"

void UpdateIntroSpinBall(long x_step, long y_step)
{
    union ScreenEffectAttributes attributes = screen_effect_attributes;
    long index;
    struct ScreenParticleState *particle;

    *(unsigned short *)&screen_effect_x += (unsigned long)x_step * 16UL;
    *(unsigned short *)&screen_effect_y += (unsigned long)y_step * 16UL;
    screen_particle_elapsed++;
    screen_particle_frame_counter++;
    switch ((screen_particle_frame_counter / 4) & 3) {
    case 0:
        UpdateScreenSprite(screen_particles[0].handle, intro_spin_ball_frame_0,
                  (long)((unsigned long)x_step * 16UL), (long)((unsigned long)y_step * 16UL), 0, attributes.raw);
        break;
    case 1:
        UpdateScreenSprite(screen_particles[0].handle, intro_spin_ball_frame_1,
                  (long)((unsigned long)x_step * 16UL), (long)((unsigned long)y_step * 16UL), 0, attributes.raw);
        break;
    case 2:
        attributes.fields.flip = 2;
        UpdateScreenSprite(screen_particles[0].handle, intro_spin_ball_frame_0,
                  (long)((unsigned long)x_step * 16UL), (long)((unsigned long)y_step * 16UL), 0, attributes.raw);
        break;
    case 3:
        attributes.fields.flip = 1;
        UpdateScreenSprite(screen_particles[0].handle, intro_spin_ball_frame_1,
                  (long)((unsigned long)x_step * 16UL), (long)((unsigned long)y_step * 16UL), 0, attributes.raw);
        break;
    }
    index = 1;
    particle = &screen_particles[1];
    do {
        if (particle->phase > 10) {
            DeleteScreenSprite(particle->handle);
            particle->phase = 0;
            particle->countdown = 3;
            particle->animation_state = screen_particle_elapsed % 5;
            particle->handle = CreateScreenSprite(
                screen_particle_frames[0], screen_effect_x, screen_effect_y,
                screen_effect_depth, attributes.raw);
        } else {
            switch (particle->animation_state) {
            case 0:
                x_step = 0;
                y_step = -2;
                break;
            case 1:
                x_step = 1;
                y_step = -2;
                break;
            case 2:
                x_step = -1;
                y_step = -2;
                break;
            case 3:
                x_step = 1;
                y_step = 0;
                break;
            case 4:
                x_step = -1;
                y_step = 0;
                break;
            }
            UpdateScreenSprite(particle->handle,
                      screen_particle_frames[particle->phase],
                      (long)((unsigned long)x_step * 16UL), (long)((unsigned long)y_step * 16UL), 0, attributes.raw);
            if (--particle->countdown < 0) {
                particle->phase++;
                particle->countdown = 3;
            }
        }
        particle++;
        index++;
    } while (index <= 7);
}
