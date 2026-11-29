#include "collide.h"

void RoundPlayerPosition(struct Player *position)
{
    long rounded_x;
    long rounded_y;

    /* ADDI.L rounding retains the wrapped 32-bit position. */
    rounded_x = (long)((unsigned long)position->current_x.value + 0x8000UL);
    /* Read the high word of the big-endian temporary, as in the ROM. */
    position->integer_x = *(short *)&rounded_x;
    rounded_y = (long)((unsigned long)position->current_y.value + 0x8000UL);
    position->integer_y = *(short *)&rounded_y;
}
