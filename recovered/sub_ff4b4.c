#include "options.h"

extern unsigned short vblank_flags;
extern void SetMessageDisplayArea(short width, short address);
extern void UpdateMessageDisplay(void);
extern short AdvanceTextPageRow(short row);
extern long ShowMessage(long kind, long mode, long effect, short hold_frames,
                      long end_effect, const char *text);

void RedrawOptionValue(short index)
{
    short string_index;
    short row;
    const char **text;

    row = index;
    row *= 3;
    row += option_text_row;
    string_index = row * 128;
    string_index += 10;
    string_index &= 0xfff;
    string_index = (unsigned short)string_index + 0xc000U;
    SetMessageDisplayArea(30, string_index);
    if (index == 3) {
        string_index = option_selections[3] * 3 + option_label_bases[3];
        index = 0;
        text = (const char **)((unsigned char *)&option_strings
            + (short)(string_index * 4));
        do {
            ShowMessage(6, 0, 0, 10, 0, *text++);
            row = AdvanceTextPageRow(row);
            string_index++;
            index++;
        } while (index < 3);
    } else {
        string_index = option_label_bases[index];
        string_index += option_selections[index];
        ShowMessage(6, 0, 0, 10, 0,
            *(const char **)((unsigned char *)&option_strings
                + (short)(string_index * 4)));
        UpdateMessageDisplay();
        while (*(volatile unsigned short *)&vblank_flags & 8) {
        }
    }
}
