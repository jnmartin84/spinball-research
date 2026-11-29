#include "anim.h"
#include "player.h"

extern unsigned short animation_gate_mode;
extern unsigned short animation_gate_state;
extern unsigned short controller_buttons;
extern void PlaySong(short song);

void UpdateFlippers(void)
{
    unsigned char play_sound = 0;
    unsigned char disabled = players[current_player].state.bytes.high & 1;
    struct Flipper *control = flipper_controls;
    short index = 0;
    unsigned short *gate_state = &animation_gate_state;
    unsigned short *gate_mode = &animation_gate_mode;
    short press_mask;
    short hold_mask;

    for (; index < flipper_count; control++, index++) {
        if (control->flags & 0x4000) {
            press_mask = 0x3000;
            hold_mask = 0x30;
        } else {
            press_mask = 0x6000;
            hold_mask = 0x60;
        }
        if (!(current_level == 3 && *gate_mode >= 2 && *gate_state == 0) &&
            control->sprite->animation_index != 2 &&
            (controller_buttons & (long)press_mask) && !disabled) {
            SetFlipperAnimation(control, 1);
            if (control->sprite->flags & 2) {
                play_sound = 1;
            }
        }
        if (control->sprite->animation_index == 2 &&
            (disabled || !(controller_buttons & (long)hold_mask))) {
            SetFlipperAnimation(control, 3);
        }
    }
    if (play_sound) {
        PlaySong(0x4c);
    }
}
