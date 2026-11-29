#include "message.h"

extern volatile short tile_base;
extern unsigned char row_pending;
extern unsigned short row_buffer[];
extern short row_indices[];
extern short row_data[];
extern signed char character_widths[];
extern void FillMessageRowWithGlyph(unsigned char character);

void DrawMessageText(struct MessageEntry *entry, short offset)
{
    register short x;
    register long base = tile_base;
    register long display_width = line_width;
    register signed char character;
    short column_count;
    /* Width storage is reused by the split and reveal paths. */
    short width;
    long split_position;
    const char *text;
    short *destination;
    short *glyph;

    row_pending = 1;
    FillMessageRowWithGlyph(32);
    column_count = 0;
    x = offset;
    destination = (short *)((unsigned char *)&row_buffer
                  + (short)(x * sizeof(short)));
    text = entry->text;

    if ((!entry->phase && entry->effect == 3)
        || (entry->phase == 2 && entry->end_effect == 3)) {
        width = (long)entry->width >> 1;
        split_position = display_width - offset - width;
        while ((character = *text++) != 0) {
            glyph = row_data + row_indices[character];
            switch (character_widths[character]) {
            case 2:
                if (column_count == width) {
                    x = split_position;
                    destination = (short *)((unsigned char *)&row_buffer
                                  + (short)(x * sizeof(short)));
                }
                if (x >= 0) {
                    if (x >= display_width) {
                        return;
                    }
                    destination[0] = glyph[0] + base;
                    destination[display_width] = glyph[4] + base;
                    destination[display_width * 2] = glyph[8] + base;
                }
                destination++;
                glyph++;
                column_count++;
                x++;
                /* The second column follows the one-column path. */
            case 1:
                if (column_count == width) {
                    x = split_position;
                    destination = (short *)((unsigned char *)&row_buffer
                                  + (short)(x * sizeof(short)));
                }
                if (x >= 0) {
                    if (x >= display_width) {
                        return;
                    }
                    destination[0] = glyph[0] + base;
                    destination[display_width] = glyph[4] + base;
                    destination[display_width * 2] = glyph[8] + base;
                }
                destination++;
                column_count++;
                x++;
                break;
            case 0:
            default:
                break;
            }
        }
    } else if (!entry->phase && entry->effect == 5) {
        short column;

        column_count = 0;
        while ((character = *text++) != 0) {
            glyph = row_data + row_indices[character];
            width = character_widths[character];
            for (column = 0; column < width; column++) {
                if (column_count >= entry->step) {
                    if (entry->step < 0 || x < 0 || x >= display_width) {
                        goto next_column;
                    }
                    if (column_count == entry->step) {
                        if (entry->position >= 1 || entry->step >= 1) {
                            destination[display_width] = glyph[4] + base;
                            if (entry->position == 2) {
                                destination[0] = glyph[0] + base;
                            }
                        }
                        destination[display_width * 2] = glyph[8] + base;
                        if (entry->step >= 1) {
                            entry->position = 2;
                        }
                    }
                    if ((long)column_count == (long)entry->step + 1
                        && (entry->position >= 1 || entry->step >= 1)) {
                        destination[display_width * 2] = glyph[8] + base;
                        if (entry->position >= 2) {
                            destination[display_width] = glyph[4] + base;
                        }
                    }
                    if ((long)column_count == (long)entry->step + 2
                        && (entry->position >= 2 || entry->step >= 1)) {
                        destination[display_width * 2] = glyph[8] + base;
                    }
                } else {
                    destination[0] = glyph[0] + base;
                    destination[display_width] = glyph[4] + base;
                    destination[display_width * 2] = glyph[8] + base;
                }
next_column:
                destination++;
                glyph++;
                x++;
            }
            column_count++;
        }
    } else if (!entry->phase && entry->effect == 6) {
        message_timer = 4;
        while ((character = *text++) != 0) {
            glyph = row_data + row_indices[character];
            switch (character_widths[character]) {
            case 2:
                if (x >= 0) {
                    if (x >= display_width) {
                        return;
                    }
                    destination[0] = glyph[0] + base;
                    destination[display_width] = glyph[4] + base;
                    destination[display_width * 2] = glyph[8] + base;
                }
                destination++;
                glyph++;
                if (!entry->position) {
                    glyph = row_data + row_indices[124];
                }
                x++;
                if (entry->position <= 1) {
                    x++;
                    destination++;
                    break;
                }
                /* Otherwise draw the second column through case 1. */
            case 1:
                if (x >= 0) {
                    if (x >= display_width) {
                        return;
                    }
                    destination[0] = glyph[0] + base;
                    destination[display_width] = glyph[4] + base;
                    destination[display_width * 2] = glyph[8] + base;
                }
                destination++;
                x++;
                break;
            case 0:
            default:
                break;
            }
        }
    } else {
        while ((character = *text++) != 0) {
            glyph = row_data + row_indices[character];
            switch (character_widths[character]) {
            case 2:
                if (x >= 0) {
                    if (x >= display_width) {
                        return;
                    }
                    destination[0] = glyph[0] + base;
                    destination[display_width] = glyph[4] + base;
                    destination[display_width * 2] = glyph[8] + base;
                }
                destination++;
                glyph++;
                x++;
                /* Fall through to the last glyph column. */
            case 1:
                if (x >= 0) {
                    if (x >= display_width) {
                        return;
                    }
                    destination[0] = glyph[0] + base;
                    destination[display_width] = glyph[4] + base;
                    destination[display_width * 2] = glyph[8] + base;
                }
                destination++;
                x++;
                break;
            case 0:
            default:
                break;
            }
        }
    }
}
