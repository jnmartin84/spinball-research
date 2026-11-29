#include "message.h"

extern unsigned char row_pending;

void ClearMessages(void)
{
    register short i;

    row_pending = 0;
    message_pending = 0;
    message_index = 0;
    for (i = 0; i < 3; i++) {
        messages[i].kind = 0;
    }
}
