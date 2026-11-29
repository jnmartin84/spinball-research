#include "options.h"
#include "player.h"

extern volatile short controller_buttons;
extern unsigned short previous_controller_buttons;
extern volatile unsigned char raw_controller_input;
extern unsigned char skip_sprite_effects;
extern signed char option_value_counts[4];
/* The original does not reset sequence A at 15; no 15-word bound is proved. */
extern short option_sequence_a[];
extern short option_sequence_b[15];
extern unsigned char hidden_mode_enabled;
extern struct Sprite *option_cursor;
extern void SetupOptionsScreen(void);
extern void UpdateSprites(void);
extern void RedrawOptionValue(short index);
extern void SetMessageDisplayArea(short width, short address);
extern long ShowMessage(long kind, long mode, long effect, short hold_frames,
                      long end_effect, const char *text);
extern void WaitForPageText(short wait);
extern void RunCreditsScreen(void);

void RunOptionsScreen(void)
{
    short index;
    unsigned char show_credits;
    register signed char *value;
    /* value and index pass through v_hand / i_hand and back at no cost (each
     * pair shares one register). The index hand-over keeps the loop's start
     * button test in a register (MOVE.B / BTST Dn); the value hand-over adds
     * weight so value is allocated A2 ahead of controls, as in the original. */
    signed char *v_hand;
    volatile unsigned short *controls = (volatile unsigned short *)&controller_buttons;
    signed char *options = option_selections;
    unsigned char *sequence = &credits_code_progress;
    short i_hand;

    skip_sprite_effects = 1;
    SetupOptionsScreen();
    index = 0;
    show_credits = 0;
    while (!((i_hand = index, index = i_hand, raw_controller_input) & 0x80)) {
        previous_controller_buttons = *controls;
        *controls = raw_controller_input;
        *(volatile signed char *)&controller_buttons =
            (((volatile signed char *)controls)[1]
             ^ (signed char)previous_controller_buttons)
            & ((volatile signed char *)controls)[1];
        UpdateSprites();
        if (*controls & 0x200) {
            if (index < 3) {
                index++;
                option_cursor->y += 24;
            }
            PlaySong(122);
        }
        if (*controls & 0x100) {
            if (index > 0) {
                index--;
                option_cursor->y -= 24;
            }
            PlaySong(122);
        }
        if (*controls & 0xc00) {
            if (*controls & 0x400) {
                if (--options[index] < 0) {
                    options[index] = option_value_counts[index] - 1;
                }
            } else {
                if (++*(value = &options[index], v_hand = value, value = v_hand, value)
                    >= option_value_counts[index]) {
                    *value = 0;
                }
            }
            RedrawOptionValue(index);
            PlaySong(124);
        }
        if (*controls & 0xff00) {
            if ((long)*(short *)((unsigned char *)option_sequence_a
                    + (short)((signed char)level_select_code_step * 2))
                & (unsigned long)*controls) {
                if (++level_select_code_step == 15) {
                    PlayEventSong(18);
                    hidden_mode_enabled = 1;
                }
            } else {
                level_select_code_step = 0;
            }
            if ((long)*(short *)((unsigned char *)option_sequence_b
                    + (short)((signed char)*sequence * 2))
                & (unsigned long)*controls) {
                if (++*sequence == 15) {
                    PlayEventSong(18);
                    show_credits = 1;
                    break;
                }
            } else {
                *sequence = 0;
            }
        }
    }
    index = option_text_row * 128;
    index += 10;
    index &= 0xfff;
    index = (unsigned short)index + 0xc000U;
    SetMessageDisplayArea(30, index);
    index = option_selections[0];
    ShowMessage(6, 0, 0, 10, 4,
        *(const char **)((unsigned char *)option_strings + (short)(index * 4)));
    WaitForPageText(1);
    StopAllSound();
    number_of_players = option_selections[0] + 1;
    maximum_player_speed = options[1] ? 19 : 14;
    music_enabled = !options[2];
    control_layout = options[3];
    if (show_credits) {
        RunCreditsScreen();
    }
    skip_sprite_effects = 0;
}
