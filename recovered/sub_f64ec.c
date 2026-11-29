#include "bonus_message.h"

void QueueBonusScoreMessage(void)
{
    short index;
    struct MessageEntry *entry;

    index = 0;
    entry = (struct MessageEntry *)((unsigned char *)&messages +
        (short)(index * sizeof(struct MessageEntry)));
    do {
        if (!entry->kind) {
            entry->kind = 4;
            entry->mode = 3;
            entry->effect = 0;
            entry->hold_frames = 0;
            entry->position = 0;
            entry->auxiliary = 0;
            entry->step = 0;
            entry->end_effect = 0;
            FormatBonusScoreText(entry->text);
            entry->phase = 0;
            entry->width = GetTextWidth(entry->text);
            entry->center = ((long)line_width - entry->width) >> 1;
            message_timer = 0;
            message_counter = 0;
            message_pending = 1;
            message_index = index;
            last_displayed_score = -1;
            break;
        }
        entry++;
        index++;
    } while (index < 3);
}
