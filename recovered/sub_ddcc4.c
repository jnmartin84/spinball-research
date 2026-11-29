#include "camera.h"

extern short screen_shake_timer;
extern long abs(long value);
void StartCameraPan(short x, short y, short frames);

/* Camera following and scripted movement; field names remain inferred.
 * Longword position updates, rounding and velocity projection wrap modulo
 * 2^32 before their signed fixed-point words are consumed. */
void UpdateCamera(void)
{
    register struct Player *player;
    register struct Player *follower;
    register short *rounded_integer;
    register short *steps;
    short *view_y;
    union FixedPosition rounded;
    short target;

    rounded_integer = &rounded.parts.integer;
    steps = &camera_steps;
    view_y = &camera_y;
    player = (struct Player *)((unsigned char *)players +
        (short)(current_player * sizeof(struct Player)));
    if (screen_shake_timer) {
        screen_shake_timer--;
        if ((unsigned short)screen_shake_timer % 2) {
            (*view_y) -= 5;
        } else {
            (*view_y) += 5;
        }
    }
    /* Finish any scripted step before checking the player-follow state.
     * The conditional and comma operators preserve the original ordering;
     * the step has no value, and no extra state change is introduced. */
    if (!(((*steps)
           ? ((*steps)--,
              *(unsigned long *)&camera_position_x.value +=
                  (unsigned long)camera_step_x.value,
              rounded.value = (long)((unsigned long)camera_position_x.value
                                    + 0x8000UL),
              camera_x = (*rounded_integer),
              *(unsigned long *)&camera_position_y.value +=
                  (unsigned long)camera_step_y.value,
              rounded.value = (long)((unsigned long)camera_position_y.value
                                    + 0x8000UL),
              (*view_y) = (*rounded_integer), (void)0)
           : (void)0,
           player->state.bytes.high) & 4)) {
        /* Apply vertical following before checking horizontal following.
         * The player pointer is handed between two names at each state test:
         * a byte test keeps the original load-into-register form only when its
         * operand is a comma expression with a real effect, and the two names
         * share one register, so the hand-over emits no instruction. */
        if (!(player->state.bytes.high & 0x40)) {
            rounded.value = (long)((unsigned long)player->predicted_y.value +
                (unsigned long)player->velocity_y.value * 2UL);
            if ((target = (*rounded_integer) - 168) > (*view_y) ||
                (target = (*rounded_integer) - 64) < (*view_y)) {
                if (target < 0) {
                    target = 0;
                } else if (target > camera_max_y) {
                    target = camera_max_y;
                }
                (*view_y) = target;
                (*steps) = 0;
            }
        }
        if (!(player->state.bytes.high & 0x20)) {
            rounded.value = (long)((unsigned long)player->predicted_x.value +
                (unsigned long)player->velocity_x.value * 2UL);
            if ((target = (*rounded_integer) - 256) > camera_x ||
                (target = (*rounded_integer) - 64) < camera_x) {
                if (target < camera_min_x) {
                    target = camera_min_x;
                } else if (target > camera_max_x) {
                    target = camera_max_x;
                }
                camera_x = target;
                goto stop_movement;
            } else if ((unsigned long)abs(player->velocity_x.value) >= 0x18000UL) {
                goto stop_movement;
            } else if (!(*steps) &&
                       (unsigned long)abs((long)player->integer_x - camera_x - 160) > 20UL) {
                for (;;) {
                    StartCameraPan(160, -1, 100);
                    break;
                }
            }
        }
    }
    goto done;

stop_movement:
    (*steps) = 0;
done:
    return;
}
