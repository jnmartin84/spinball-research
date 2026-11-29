#include "page.h"
#include "message.h"

void WaitForPageText(register short wait)
{
    register struct MessageEntry *cursor;

    cursor = &messages[message_index];
    while (wait ? cursor->kind != 0 : cursor->phase != 1) {
        UpdateSprites();
        UpdateMessageDisplay();
    }

    if (wait) {
        /* The message phase is finished; reuse its cursor and index. */
        wait = 12;
        cursor = (struct MessageEntry *)&palettes[2].colors[wait];
        do {
            *(unsigned short *)cursor = 0;
            cursor = (struct MessageEntry *)((unsigned short *)cursor + 1);
            wait++;
        } while (wait < 16);
        RequestPaletteUpload(2);
        FadeOutPalettes();
    }
}
