#include "message.h"
#include "palettes.h"

extern char *strcpy(char *destination, const char *source);

long ShowMessage(long kind, long mode, long effect, short hold_frames,
              long end_effect, const char *text)
{
    struct MessageEntry *entry;
    short index;
    short attempts;
    short incoming_priority;
    short existing_priority;

    incoming_priority = kind != 4 && kind != 3;
    index = message_index;
    attempts = 0;
    do {
        entry = (struct MessageEntry *)((unsigned char *)&messages
                + (short)(index * sizeof(struct MessageEntry)));
        existing_priority = entry->kind != 4 && entry->kind != 3
                            && entry->kind != 0;
        if (entry->kind == 0 || entry->mode == 3
            || (incoming_priority && !existing_priority)) {
            entry->kind = kind;
            entry->mode = mode;
            entry->effect = effect;
            entry->hold_frames = hold_frames;
            entry->end_effect = end_effect;
            strcpy(entry->text, text);
            entry->phase = 0;
            entry->width = GetTextWidth(text);
            entry->center = ((long)line_width - entry->width) >> 1;
            if (entry->width > line_width) {
                entry->effect = 1;
                entry->hold_frames = 0;
                entry->end_effect = 1;
            }
            switch (entry->effect) {
            case 0:
                break;
            case 2:
                entry->position = -entry->width;
                break;
            case 1:
                entry->position = line_width;
                break;
            case 3:
                entry->position = -((entry->width + 1) >> 1);
                break;
            case 5:
            case 6:
                entry->position = -1;
                entry->step = -1;
                break;
            default:
                entry->position = 0;
                entry->auxiliary = 0;
                entry->step = 0;
                break;
            }
            if (!message_pending || index == message_index) {
                if (entry->mode != 1 && entry->effect != 4) {
                    palettes[2].colors[12] = *(unsigned short *)((unsigned char *)&message_color_a
                        + (short)((short)entry->kind * sizeof(unsigned short)));
                    palettes[2].colors[13] = *(unsigned short *)((unsigned char *)&message_color_b
                        + (short)((short)entry->kind * sizeof(unsigned short)));
                    palettes[2].colors[14] = *(unsigned short *)((unsigned char *)&message_color_c
                        + (short)((short)entry->kind * sizeof(unsigned short)));
                    palettes[2].colors[15] = *(unsigned short *)((unsigned char *)&message_color_d
                        + (short)((short)entry->kind * sizeof(unsigned short)));
                }
                message_index = index;
                message_pending = 1;
                message_timer = 0;
                message_counter = 0;
            }
            return 1;
        }
        if (!incoming_priority) {
            break;
        }
        index++;
        if (index >= 3) {
            index = 0;
        }
        attempts++;
    } while (attempts < 3);
    return 0;
}
