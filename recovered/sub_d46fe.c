#include "demomenu.h"

long PlayDemo(void)
{
    register unsigned char repeats;
    unsigned char buttons;
    unsigned short frame;
    long start_pressed;
    short saved_speed;
    register unsigned char *input;
    /* input passes through in_hand and back in the start-button test: the
     * comma keeps the original byte test in a register (MOVE.B / BTST Dn) and
     * both names share one register, so the hand-over emits nothing. */
    unsigned char *in_hand;
    unsigned short *controls;
    short *speed;

    controls = (unsigned short *)&controller_buttons;
    speed = &maximum_player_speed;
    demo_playing = 1;
    repeats = 0;
    *controls = 0;
    start_pressed = 0;
    saved_speed = *speed;
    *speed = 14;
    input = demo_inputs;
    StartGame();
    random_seed = 1;
    for (;;) {
        frame = *(volatile unsigned short *)&frame_counter;
        if (raw_controller_input) {
            if ((in_hand = input, input = in_hand, input, raw_controller_input) & 0x80) {
                start_pressed = 1;
            }
            break;
        }
        if (game_mode == 1) {
            UpdateLevelEntry();
        } else {
            previous_controller_buttons = *controls;
            if (repeats) {
                repeats--;
            } else {
                buttons = *input++;
                if (buttons == 0xff) {
                    break;
                }
                if (buttons > 0x7f) {
                    repeats = (buttons & 0x7f) - 1;
                    buttons = *input++;
                }
            }
            *controls = buttons;
            *(volatile signed char *)&controller_buttons =
                (((volatile signed char *)controls)[1]
                 ^ (signed char)previous_controller_buttons)
                & ((volatile signed char *)controls)[1];
            UpdateGameplayFrame();
        }
        animation_tick++;
        while (frame == *(volatile unsigned short *)&frame_counter) {
        }
    }
    game_mode = 0;
    FadeOutPalettes();
    StopAllSound();
    *speed = saved_speed;
    demo_playing = 0;
    return start_pressed;
}
