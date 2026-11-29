#include "page.h"

short AdvanceTextPageRow(register short row)
{
    unsigned short address;

    UpdateMessageDisplay();
    while (*(volatile unsigned short *)&vblank_flags & 8) {
    }
    row += 3;
    address = row * 128;
    address += 10;
    address &= 0xfff;
    address += 0xc000;
    SetMessageDisplayArea(30, address);
    return row;
}
