#include "palette_effect_controller.h"

void UpdateLevelPaletteEffects(void)
{
    unsigned short *first;
    unsigned short *second;
    unsigned short *third;
    unsigned short *fourth;
    short held_color;

    switch ((long)current_level) {
    case 0:
        if (camera_y > 0x690) {
            if (--timer_h <= 0) {
                if (++phase_h >= 8) phase_h = 0;
                switch ((long)phase_h) {
                case 0:
                    palettes[0].colors[13] = 0x662;
                    timer_h = 10;
                    break;
                case 1:
                    palettes[0].colors[13] = 0x660;
level0_high_delay4:
                    timer_h = 4;
                    break;
                case 2:
                    palettes[0].colors[13] = 0x288;
                    goto level0_high_delay4;
                case 3:
                    palettes[0].colors[13] = 0x0ce;
                    goto level0_high_delay4;
                case 4:
                    palettes[0].colors[13] = 0x4ee;
                    timer_h = 20;
                    break;
                case 5:
                    palettes[0].colors[13] = 0x0ce;
                    goto level0_high_delay6;
                case 6:
                    palettes[0].colors[13] = 0x288;
                    goto level0_high_delay6;
                case 7:
                    palettes[0].colors[13] = 0x660;
level0_high_delay6:
                    timer_h = 6;
                    break;
                }
                RequestPaletteUpload(0);
            }
            if (--timer_g > 0) goto level0_cycle_c;
            if (++phase_g >= 18) phase_g = 0;
            switch ((long)phase_g) {
            case 0:
                palettes[0].colors[14] = 0x02e;
level0_ramp_delay4:
                timer_g = 4;
                break;
            case 1: case 17:
                palettes[0].colors[14] = 0x00e;
                goto level0_ramp_delay4;
            case 2: case 16:
                palettes[0].colors[14] = 0x00a;
                goto level0_ramp_delay4;
            case 3: case 15:
                palettes[0].colors[14] = 0x008;
                goto level0_ramp_delay4;
            case 4: case 14:
                palettes[0].colors[14] = 0x006;
                goto level0_ramp_delay4;
            case 5: case 13:
                palettes[0].colors[14] = 0x020;
                goto level0_ramp_delay4;
            case 6: case 12:
                palettes[0].colors[14] = 0x040;
                goto level0_ramp_delay4;
            case 7: case 11:
                palettes[0].colors[14] = 0x060;
                goto level0_ramp_delay4;
            case 8: case 10:
                palettes[0].colors[14] = 0x0c0;
level0_ramp_delay6:
                timer_g = 6;
                break;
            case 9:
                palettes[0].colors[14] = 0x0e0;
                goto level0_ramp_delay8;
            }
            goto level0_ramp_commit;
        } else {
            if (--timer_h <= 0) {
                if (++phase_h >= 8) phase_h = 0;
                switch ((long)phase_h) {
                case 0:
                    palettes[0].colors[13] = 0x622;
                    timer_h = 10;
                    break;
                case 1:
                    palettes[0].colors[13] = 0x406;
level0_low_delay4:
                    timer_h = 4;
                    break;
                case 2:
                    palettes[0].colors[13] = 0x20a;
                    goto level0_low_delay4;
                case 3:
                    palettes[0].colors[13] = 0x00e;
                    goto level0_low_delay4;
                case 4:
                    palettes[0].colors[13] = 0x02e;
                    timer_h = 20;
                    break;
                case 5:
                    palettes[0].colors[13] = 0x00e;
                    goto level0_low_delay6;
                case 6:
                    palettes[0].colors[13] = 0x20a;
                    goto level0_low_delay6;
                case 7:
                    palettes[0].colors[13] = 0x406;
level0_low_delay6:
                    timer_h = 6;
                    break;
                }
                RequestPaletteUpload(0);
            }
            if (--timer_g > 0) goto level0_cycle_c;
            if (++phase_g >= 18) phase_g = 0;
            switch ((long)phase_g) {
            case 0:
                palettes[0].colors[14] = 0x4ee;
                goto level0_ramp_delay4;
            case 1: case 17:
                palettes[0].colors[14] = 0x0ce;
                goto level0_ramp_delay4;
            case 2: case 16:
                palettes[0].colors[14] = 0x288;
                goto level0_ramp_delay4;
            case 3: case 15:
                palettes[0].colors[14] = 0x660;
                goto level0_ramp_delay4;
            case 4: case 14:
                palettes[0].colors[14] = 0x622;
                goto level0_ramp_delay4;
            case 5: case 13:
                palettes[0].colors[14] = 0x420;
                goto level0_ramp_delay4;
            case 6: case 12:
                palettes[0].colors[14] = 0x640;
                goto level0_ramp_delay4;
            case 7: case 11:
                palettes[0].colors[14] = 0x880;
                goto level0_ramp_delay4;
            case 8: case 10:
                palettes[0].colors[14] = 0xcc0;
                goto level0_ramp_delay6;
            case 9:
                palettes[0].colors[14] = 0xee0;
level0_ramp_delay8:
                timer_g = 8;
                break;
            }
        }
level0_ramp_commit:
        RequestPaletteUpload(0);
level0_cycle_c:
        if (--timer_c <= 0) {
            if (++phase_c >= 16) phase_c = 0;
            switch ((long)phase_c) {
            case 0:
                palettes[1].colors[15] = 0xe6e;
                goto level0_cycle_delay8;
            case 1: case 15:
                palettes[1].colors[15] = 0xe4e;
level0_cycle_delay6:
                timer_c = 6;
                break;
            case 2: case 14:
                palettes[1].colors[15] = 0xc2e;
level0_cycle_delay4:
                timer_c = 4;
                break;
            case 3: case 13:
                palettes[1].colors[15] = 0xa2e;
                goto level0_cycle_delay4;
            case 4: case 12:
                palettes[1].colors[15] = 0x80e;
                goto level0_cycle_delay4;
            case 5: case 11:
                palettes[1].colors[15] = 0x60c;
                goto level0_cycle_delay4;
            case 6: case 10:
                palettes[1].colors[15] = 0x60a;
                goto level0_cycle_delay4;
            case 7: case 9:
                palettes[1].colors[15] = 0x408;
                goto level0_cycle_delay6;
            case 8:
                palettes[1].colors[15] = 0x206;
level0_cycle_delay8:
                timer_c = 8;
                break;
            }
            RequestPaletteUpload(1);
        }
        if (camera_y > 0x6c0) {
            bank_a = 6;
            bank_b = 11;
            phase_e = 4;
        } else if (camera_y > 0x664) {
            bank_a = 7;
            bank_b = 12;
            phase_e = 3;
        } else if (camera_y > 0x60a) {
            bank_a = 8;
            bank_b = 13;
            phase_e = 2;
        } else if (camera_y > 0x5b0) {
            bank_a = 9;
            bank_b = 14;
            phase_e = 1;
        } else {
            bank_a = 10;
            bank_b = 15;
            phase_e = -1;
        }
        if (phase_e != timer_e) {
            palettes[0] = *(const struct Palette *)
                ((unsigned long)(unsigned short)bank_a * sizeof(struct Palette)
                 + (unsigned long)palette_bank);
            RequestPaletteUpload(0);
            palettes[1] = *(const struct Palette *)
                ((unsigned long)(unsigned short)bank_b * sizeof(struct Palette)
                 + (unsigned long)palette_bank);
            RequestPaletteUpload(1);
            timer_e = phase_e;
            saved_color_a = palettes[1].colors[2];
            saved_color_b = palettes[1].colors[4];
        }
        if (--timer_a > 0) break;
        if (++phase_a >= 4) phase_a = 0;
        switch ((long)phase_a) {
        case 0:
            palettes[1].colors[1] = palettes[1].colors[3];
            break;
        case 1: case 3:
            palettes[1].colors[1] = saved_color_a;
            palettes[1].colors[2] = saved_color_b;
            break;
        case 2:
            palettes[1].colors[1] = saved_color_b;
            palettes[1].colors[2] = saved_color_a;
            break;
        }
        RequestPaletteUpload(1);
        if (camera_y >= 0x400) {
            timer_a = 10;
        } else {
            timer_a = 15;
        }
        break;

    case 1:
        if (--timer_a <= 0) {
            held_color = *(first = &palettes[0].colors[7]);
            *first = *(second = &palettes[0].colors[8]);
            *second = *(third = &palettes[0].colors[10]);
            *third = held_color;
            RequestPaletteUpload(0);
            timer_a = 16;
        }
        if (--timer_c <= 0) {
            if (++phase_c >= 5) phase_c = 0;
            palettes[1].colors[12] = CYCLE_WORD(lava_pal1_colour12_cycle, phase_c);
            palettes[1].colors[13] = CYCLE_WORD(lava_pal1_colour13_cycle, phase_c);
            palettes[1].colors[14] = CYCLE_WORD(lava_pal1_colour14_cycle, phase_c);
            palettes[1].colors[15] = CYCLE_WORD(lava_pal1_colour15_cycle, phase_c);
            RequestPaletteUpload(1);
            timer_c = 6;
        }
        if (--timer_e > 0) break;
        if (++phase_e >= 6) phase_e = 0;
        switch ((long)phase_e) {
        case 0:
            palettes[0].colors[15] = 0xe48;
            break;
        case 1: case 5:
            palettes[0].colors[15] = 0xe84;
            break;
        case 2: case 4:
            palettes[0].colors[15] = 0xce4;
            break;
        case 3:
            palettes[0].colors[15] = 0x4e4;
            break;
        }
        timer_e = 10;
        RequestPaletteUpload(0);
        break;

    case 2:
        if (--timer_a <= 0) {
            if (++phase_a >= 14) phase_a = 0;
            switch ((long)phase_a) {
            case 0:
                palettes[0].colors[14] = 0;
level2_fast_ramp:
                timer_a = 2;
                break;
            case 1: case 13:
                palettes[0].colors[14] = 2;
                goto level2_fast_ramp;
            case 2: case 12:
                palettes[0].colors[14] = 4;
                goto level2_fast_ramp;
            case 3: case 11:
                palettes[0].colors[14] = 6;
                goto level2_fast_ramp;
            case 4: case 10:
                palettes[0].colors[14] = 8;
                goto level2_fast_ramp;
            case 5: case 9:
                palettes[0].colors[14] = 10;
                goto level2_fast_ramp;
            case 6: case 8:
                palettes[0].colors[14] = 12;
                goto level2_fast_ramp;
            case 7:
                palettes[0].colors[14] = 14;
                timer_a = 20;
                break;
            }
            RequestPaletteUpload(0);
        }
        if (--timer_c <= 0) {
            held_color = *(first = &palettes[1].colors[5]);
            *first = *(second = &palettes[1].colors[6]);
            *second = *(third = &palettes[1].colors[7]);
            *third = *(fourth = &palettes[1].colors[8]);
            *fourth = held_color;
            RequestPaletteUpload(1);
            timer_c = 6;
        }
        if (--timer_e <= 0) {
            if (++phase_e >= 4) phase_e = 0;
            switch ((long)phase_e) {
            case 0:
                palettes[1].colors[14] = 14;
                timer_e = 40;
                break;
            case 1: case 3:
                palettes[1].colors[14] = 0;
                goto level2_color_delay4;
            case 2:
                palettes[1].colors[14] = 14;
level2_color_delay4:
                timer_e = 4;
                break;
            }
            RequestPaletteUpload(1);
        }
        if (--timer_g <= 0) {
            if (++phase_g >= 14) phase_g = 0;
            switch ((long)phase_g) {
            case 0: palettes[0].colors[14] = 0x0e0; break;
            case 1: case 13: palettes[0].colors[14] = 0x0a0; break;
            case 2: case 12: palettes[0].colors[14] = 0x060; break;
            case 3: case 11: palettes[0].colors[14] = 0x020; break;
            case 4: case 10: palettes[0].colors[14] = 0x200; break;
            case 5: case 9: palettes[0].colors[14] = 0x600; break;
            case 6: case 8: palettes[0].colors[14] = 0xa00; break;
            case 7: palettes[0].colors[14] = 0xe00; break;
            }
            timer_g = 4;
            RequestPaletteUpload(0);
        }
        if (--timer_h > 0) break;
        if (++phase_h >= 2) phase_h = 0;
        switch ((long)phase_h) {
        case 0:
            palettes[1].colors[13] = 0x0ee;
            goto level2_white_delay;
        case 1:
            palettes[1].colors[13] = 0xeee;
level2_white_delay:
            timer_h = 4;
            break;
        }
        RequestPaletteUpload(1);
        break;

    case 3:
        if (camera_y <= 0x1c1 && !bank_a) {
            palettes[0].colors[4] = 0x666;
            palettes[0].colors[5] = 0xaaa;
            palettes[0].colors[11] = 0xe24;
            palettes[0].colors[10] = 0x8e0;
            RequestPaletteUpload(0);
            bank_a = 1;
        } else if (camera_y > 0x1c1 && bank_a) {
            palettes[0].colors[4] = 0x668;
            palettes[0].colors[5] = 0x88a;
            palettes[0].colors[11] = 0x824;
            RequestPaletteUpload(0);
            bank_a = 0;
        }
        if (camera_y > 0x3e8 && --timer_a <= 0) {
            if (++phase_a >= 8) phase_a = 0;
            switch ((long)phase_a) {
            case 0: palettes[0].colors[10] = 0x8e0; break;
            case 1: case 7: palettes[0].colors[10] = 0xa80; break;
            case 2: case 6: palettes[0].colors[10] = 0xc40; break;
            case 3: case 5: palettes[0].colors[10] = 0xc02; break;
            case 4: palettes[0].colors[10] = 0xc06; break;
            }
            RequestPaletteUpload(0);
            timer_a = 12;
        }
        if (--timer_b <= 0) {
            if (++phase_b >= 4) phase_b = 0;
            switch ((long)phase_b) {
            case 0: palettes[0].colors[13] = 0xe2a; break;
            case 1: case 3: palettes[0].colors[13] = 0xa2a; break;
            case 2: palettes[0].colors[13] = 0xa26; break;
            }
            RequestPaletteUpload(0);
            timer_b = 2;
        }
        if (camera_y <= 0x690 && !bank_b) {
            palettes[1].colors[10] = 0x228;
            palettes[1].colors[11] = 0x22c;
            palettes[1].colors[12] = 0x2ae;
            RequestPaletteUpload(1);
            bank_b = 1;
        } else if (camera_y > 0x690 && bank_b) {
            palettes[1].colors[10] = 0x02e;
            palettes[1].colors[11] = 0x26e;
            palettes[1].colors[12] = 0x2ae;
            RequestPaletteUpload(1);
            bank_b = 0;
        }
        if (camera_y > 0x690 && --timer_c <= 0) {
            held_color = palettes[1].colors[10];
            palettes[1].colors[10] = palettes[1].colors[11];
            palettes[1].colors[11] = palettes[1].colors[12];
            palettes[1].colors[12] = held_color;
            RequestPaletteUpload(1);
            timer_c = 10;
        }
        if (camera_y < 0x320) {
            if (++phase_c >= 6) phase_c = 0;
            palettes[1].colors[8] = CYCLE_WORD(showdown_pal1_colour8_cycle, phase_c);
            palettes[1].colors[9] = CYCLE_WORD(showdown_pal1_colour9_cycle, phase_c);
            palettes[1].colors[12] = CYCLE_WORD(showdown_pal1_colour12_cycle, phase_c);
            RequestPaletteUpload(1);
        } else if (camera_y >= 0x320 && phase_c != 10) {
            palettes[1].colors[8] = 0x402;
            palettes[1].colors[9] = 0x200;
            palettes[1].colors[12] = 0x2ae;
            RequestPaletteUpload(1);
            phase_c = 10;
        }
        if (--timer_d <= 0) {
            if (++phase_d >= 9) phase_d = 0;
            palettes[1].colors[13] = CYCLE_WORD(showdown_pal1_colour13_cycle, phase_d);
            palettes[1].colors[14] = CYCLE_WORD(showdown_pal1_colour14_cycle, phase_d);
            palettes[1].colors[15] = CYCLE_WORD(showdown_pal1_colour15_cycle, phase_d);
            RequestPaletteUpload(1);
            timer_d = 6;
        }
        if (camera_y <= 0x2e0 && --timer_f <= 0) {
            if (++phase_f >= 6) phase_f = 0;
            palettes[1].colors[2] = CYCLE_WORD(showdown_pal1_colour2_cycle, phase_f);
            palettes[1].colors[3] = CYCLE_WORD(showdown_pal1_colour3_cycle, phase_f);
            timer_f = 12;
            goto level3_cycle_f_commit;
        } else if (camera_y > 0x2e0 && phase_f != 10) {
            palettes[1].colors[2] = 0xe88;
            palettes[1].colors[3] = 0xc26;
            phase_f = 10;
level3_cycle_f_commit:
            RequestPaletteUpload(1);
        }
        if (camera_y < 0x48f) phase_e = 0;
        else if (camera_y < 0x499) phase_e = 2;
        else if (camera_y < 0x4a3) phase_e = 4;
        else if (camera_y < 0x4ad) phase_e = 6;
        else if (camera_y < 0x4b7) phase_e = 8;
        else if (camera_y < 0x4c1) phase_e = 42;
        else phase_e = 0x24c;
        if (phase_e != phase_g) {
            palettes[0].colors[0] = phase_e;
            RequestPaletteUpload(0);
            phase_g = phase_e;
        }
        break;
    }
}
