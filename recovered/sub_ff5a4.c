#include "credits.h"

void DrawCreditsPage(short first_line)
{
    short index;
    short row;
    short string_index;

    row = option_text_row;
    index = row * 128;
    index += 10;
    index &= 0xfff;
    index = (unsigned short)index + 0xc000U;
    SetMessageDisplayArea(30, index);
    for (index = first_line; index < first_line + 5; index++) {
        string_index = credits_page_indices[index];
        ShowMessage(6, 0, 4, 10, 4,
            *(const char **)((unsigned char *)&credits_strings
                + (short)(string_index * 4)));
        if (index < first_line + 4) {
            row = AdvanceTextPageRow(row);
        }
    }
    WaitForPageText(0);
}
