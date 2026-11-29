#include "message.h"
#include "palettes.h"

extern short message_display_mode;
extern long game_mode;
extern unsigned char row_pending;
extern void RestoreWorkingPalette(short index);
extern void QueueBonusScoreMessage(void);
extern void ShowPlayerScore(long effect);
extern void FillMessageRowWithGlyph(unsigned char character);

unsigned char AdvanceMessageQueue(void)
{
    struct MessageEntry *entry;
    short attempts;

    if (!message_display_mode) {
        RestoreWorkingPalette(2);
    }
    attempts = 0;
    do {
        message_index++;
        if (message_index >= 3) {
            message_index = 0;
        }
        entry = (struct MessageEntry *)((unsigned char *)messages
                + (short)(message_index * sizeof(struct MessageEntry)));
        if (entry->kind) {
            if (entry->mode != 1 && entry->effect != 4) {
                palettes[2].colors[12] = *(unsigned short *)((unsigned char *)message_color_a
                    + (short)((short)entry->kind * sizeof(unsigned short)));
                palettes[2].colors[13] = *(unsigned short *)((unsigned char *)message_color_b
                    + (short)((short)entry->kind * sizeof(unsigned short)));
                palettes[2].colors[14] = *(unsigned short *)((unsigned char *)message_color_c
                    + (short)((short)entry->kind * sizeof(unsigned short)));
                palettes[2].colors[15] = *(unsigned short *)((unsigned char *)message_color_d
                    + (short)((short)entry->kind * sizeof(unsigned short)));
            }
            message_timer = 0;
            message_counter = 0;
            return 1;
        }
        attempts++;
    } while (attempts < 3);
    if (message_display_mode) {
        QueueBonusScoreMessage();
        return 1;
    }
    if (game_mode == 2 || game_mode == 4) {
        ShowPlayerScore(4);
        return 1;
    }
    message_pending = 0;
    FillMessageRowWithGlyph(32);
    row_pending = 1;
    return 0;
}
