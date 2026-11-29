#include "message.h"
#include "palettes.h"

/* A score-only view beginning at player+4, with the original 76-byte stride. */
struct MessagePlayerScore {
    long score;
    unsigned char remainder[72];
};

extern struct MessagePlayerScore message_player_scores[];
extern short current_player;
extern short message_display_mode;
extern long bonus_stage_score;
extern long last_displayed_score;
extern unsigned short vblank_flags;
extern void FormatPlayerScoreLine(char *text);
extern void FormatBonusScoreText(char *text);
extern void DrawMessageText(struct MessageEntry *entry, short offset);
extern unsigned char AdvanceMessageQueue(void);

void UpdateMessageDisplay(void)
{
    short count;
    short x;
    char *text;
    struct MessageEntry *entry;
    unsigned short *palette;
    unsigned short *color_a;
    unsigned short *color_b;
    unsigned short *color_c;
    unsigned short *color_d;

    if (!message_pending) {
        return;
    }
    vblank_flags &= 0xFFF7;
    if (--message_timer > 0) {
        goto update_palette;
    }
    message_timer = 1;
    entry = (struct MessageEntry *)((unsigned char *)messages
            + (short)(message_index * sizeof(struct MessageEntry)));

    switch (entry->phase) {
    case 0:
        /* As in the original, x is assigned only for recognized effects.
           No invented default position is supplied for other values. */
        switch (entry->effect) {
        case 0:
            x = entry->center;
            entry->phase = 1;
            break;
        case 4:
            x = entry->center;
            break;
        case 2:
        case 3:
            if (!entry->hold_frames) {
                x = entry->position++;
                if (x == entry->center) {
                    entry->phase = !entry->hold_frames ? 2 : 1;
                }
            } else {
                entry->position += 2;
                x = entry->position & 0xFFFE;
                if (x == (entry->center & 0xFFFE)) {
                    entry->phase = !entry->hold_frames ? 2 : 1;
                }
            }
            break;
        case 1:
            if (!entry->hold_frames) {
                x = entry->position--;
                if (x == entry->center) {
                    entry->phase = !entry->hold_frames ? 2 : 1;
                }
            } else {
                entry->position -= 2;
                x = entry->position & 0xFFFE;
                if (x == (entry->center & 0xFFFE)) {
                    entry->phase = !entry->hold_frames ? 2 : 1;
                }
            }
            break;
        case 5:
            x = entry->center;
            if (++entry->position >= 3) {
                if (++entry->step == entry->width) {
                    entry->phase = !entry->hold_frames ? 2 : 1;
                }
                entry->position = 0;
            }
            break;
        case 6:
            x = entry->center;
            if (++entry->position >= 3) {
                entry->phase = !entry->hold_frames ? 2 : 1;
                entry->position = 2;
            }
            break;
        }
        break;

    case 1:
        if (entry->mode == 3) {
            if (message_display_mode) {
                if (last_displayed_score == bonus_stage_score) {
                    goto update_palette;
                }
                FormatBonusScoreText(entry->text);
            refresh_score:
                entry->width = GetTextWidth(entry->text);
                DrawMessageText(entry, entry->center);
            } else {
                if (((struct MessagePlayerScore *)
                     ((unsigned char *)message_player_scores
                      + (short)(current_player * sizeof(struct MessagePlayerScore))))
                    ->score == last_displayed_score) {
                    goto update_palette;
                }
                FormatPlayerScoreLine(entry->text);
                goto refresh_score;
            }
        } else {
            if (--entry->hold_frames > 0) {
                goto update_palette;
            }
            entry->phase = 2;
            entry->position = entry->center;
            message_counter = 0;
            entry->auxiliary = 0;
            DrawMessageText(entry, entry->center);
            entry->hold_frames = 1;
        }
        goto update_palette;

    case 2:
        switch (entry->end_effect) {
        case 0:
            x = line_width;
            entry->kind = 0;
            break;
        case 2:
            if (!entry->hold_frames) {
                x = entry->position++;
            } else {
                entry->position += 2;
                x = entry->position;
            }
            if (x > line_width) {
                entry->kind = 0;
            }
            break;
        case 1:
        case 3:
            if (!entry->hold_frames) {
                x = entry->position--;
            } else {
                entry->position -= 2;
                x = entry->position;
            }
            if (x < -entry->width) {
                entry->kind = 0;
            }
            break;
        case 5:
            x = entry->center;
            if (entry->auxiliary > 4) {
                count = 0;
                text = &entry->text[count + 1];
                while (*text) {
                    entry->text[count] = *text++;
                    count++;
                }
                if (!count) {
                    entry->kind = 0;
                } else {
                    entry->text[count - 1] = 0;
                    if (count == 1) {
                        entry->text[1] = 0;
                    }
                }
                x += (entry->width - GetTextWidth(entry->text)) >> 1;
            }
            break;
        case 4:
        case 6:
            x = entry->center;
            break;
        }
        if (!entry->kind) {
            if (AdvanceMessageQueue()) {
                goto finish;
            }
            goto update_palette;
        }
        break;
    default:
        goto update_palette;
    }
    DrawMessageText(entry, x);

update_palette:
    if (--message_counter > 0) {
        goto finish;
    }
    message_counter = 1;
    entry = (struct MessageEntry *)((unsigned char *)messages
            + (short)(message_index * sizeof(struct MessageEntry)));
    palette = palettes[2].colors;
    color_a = (unsigned short *)((unsigned char *)message_color_a
                + (short)((short)entry->kind * sizeof(unsigned short)));
    color_b = (unsigned short *)((unsigned char *)message_color_b
                + (short)((short)entry->kind * sizeof(unsigned short)));
    color_c = (unsigned short *)((unsigned char *)message_color_c
                + (short)((short)entry->kind * sizeof(unsigned short)));
    color_d = (unsigned short *)((unsigned char *)message_color_d
                + (short)((short)entry->kind * sizeof(unsigned short)));

    if (!entry->phase && entry->effect == 4) {
        switch (++entry->auxiliary) {
        default:
        case 5:
            entry->phase = 1;
            /* Fall through: build the four-color palette one step at a time. */
        case 4:
            palette[15] = *color_d;
        case 3:
            palette[14] = *color_c;
        case 2:
            palette[13] = *color_b;
        case 1:
            palette[12] = *color_a;
        }
        message_counter = 3;
    } else if (entry->phase == 2 && entry->end_effect == 4) {
        switch (++entry->auxiliary) {
        default:
        case 5:
            entry->kind = 0;
            /* Fall through: replace successive entries with the background. */
        case 4:
            palette[12] = palette[2];
        case 3:
            palette[13] = palette[2];
        case 2:
            palette[14] = palette[2];
        case 1:
            palette[15] = palette[2];
        }
        message_counter = 3;
    } else if (entry->phase == 2 && entry->end_effect == 5) {
        switch (++entry->auxiliary) {
        default:
        case 2:
            palette[13] = palette[2];
        case 1:
            palette[12] = palette[2];
        }
        palette[15] = palette[2];
        message_counter = 4;
    } else if (entry->phase == 2 && entry->end_effect == 6) {
        switch (++entry->auxiliary) {
        default:
        case 7:
            entry->kind = 0;
            /* Fall through into the dark half of the flashing effect. */
        case 1:
        case 3:
        case 5:
            palette[12] = palette[2];
            palette[13] = palette[2];
            palette[14] = palette[2];
            palette[15] = palette[2];
            break;
        case 2:
        case 4:
        case 6:
            palette[12] = *color_a;
            palette[13] = *color_b;
            palette[14] = *color_c;
            palette[15] = *color_d;
            break;
        }
        message_counter = 4;
    } else {
        switch (entry->mode) {
        case 0:
        case 3:
        case 4:
            palette[12] = *color_a;
            palette[13] = *color_b;
            palette[14] = *color_c;
            palette[15] = *color_d;
            break;
        case 1:
            if (entry->auxiliary++ & 4) {
                palette[12] = palette[2];
                palette[13] = palette[2];
                palette[14] = palette[2];
                palette[15] = palette[2];
            } else {
                palette[12] = *color_a;
                palette[13] = *color_b;
                palette[14] = *color_c;
                palette[15] = *color_d;
            }
            break;
        case 2:
            count = palette[12];
            palette[12] = palette[13];
            palette[13] = palette[14];
            palette[14] = palette[15];
            palette[15] = count;
            message_counter = 12;
            break;
        }
    }
    if (!entry->kind) {
        AdvanceMessageQueue();
    }
finish:
    vblank_flags |= 8;
}
