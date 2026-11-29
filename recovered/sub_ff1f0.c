#include "credits.h"

extern volatile short controller_buttons;
extern unsigned short previous_controller_buttons;
extern volatile unsigned char raw_controller_input;
extern unsigned char skip_sprite_effects;
extern void WaitForFF0000(void);
extern unsigned long RandomNext(void);

void RunCreditsScreen(void)
{
    short timer;
    short first_line;
    short page;
    volatile unsigned short *controls = (volatile unsigned short *)&controller_buttons;

    skip_sprite_effects = 1;
    SetupCreditsScreen();
    page = 1;
    first_line = 5;
    timer = 0;
    while (page < 20) {
        while (++timer <= 220) {
            previous_controller_buttons = *controls;
            *controls = raw_controller_input;
            *(volatile signed char *)&controller_buttons =
                (((volatile signed char *)controls)[1]
                 ^ (signed char)previous_controller_buttons)
                & ((volatile signed char *)controls)[1];
            if (*controls & 0xf0) {
                break;
            }
            WaitForFF0000();
        }
        if (page == 19 || (*controls & 0x80)) {
            break;
        }
        if (first_line == 15 && ((unsigned short)RandomNext() & 1)) {
            DrawCreditsPage(95);
        } else {
            DrawCreditsPage(first_line);
        }
        timer = 0;
        page++;
        first_line += 5;
    }
    WaitForPageText(1);
    StopAllSound();
    skip_sprite_effects = 0;
}
