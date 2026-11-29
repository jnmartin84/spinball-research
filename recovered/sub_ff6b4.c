#include "credits.h"

extern void FormatHighScoreEntry(char *destination, short index);

void DrawHighScoreTable(void)
{
    char text[32];
    short index;
    short row;

    row = option_text_row;
    index = row * 128;
    index += 10;
    index &= 0xfff;
    index = (unsigned short)index + 0xc000U;
    SetMessageDisplayArea(30, index);
    index = 0;
    do {
        FormatHighScoreEntry(text, index);
        ShowMessage(7, 0, 4, 10, 4, text);
        if (index < 4) {
            row = AdvanceTextPageRow(row);
        }
        index++;
    } while (index < 5);
    WaitForPageText(0);
}
