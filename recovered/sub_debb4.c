#include "message.h"

extern void FormatPlayerScoreLine(char *text);
extern long last_displayed_score;

void ShowPlayerScore(long effect)
{
    short index = 0;
    struct MessageEntry *entry = (struct MessageEntry *)
        ((unsigned char *)messages
         + (short)(index * sizeof(struct MessageEntry)));

    do {
        if (!entry->kind) {
            entry->kind = 4;
            entry->mode = 3;
            entry->effect = effect;
            entry->hold_frames = 0;
            entry->position = 0;
            entry->auxiliary = 0;
            entry->step = 0;
            entry->end_effect = 0;
            FormatPlayerScoreLine(entry->text);
            entry->phase = 0;
            entry->width = GetTextWidth(entry->text);
            entry->center = ((long)line_width - entry->width) >> 1;
            message_timer = 0;
            message_counter = 0;
            message_pending = 1;
            message_index = index;
            last_displayed_score = -1;
            return;
        }
        entry++;
        index++;
    } while (index < 3);
}
