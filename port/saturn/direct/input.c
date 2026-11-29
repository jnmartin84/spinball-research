/* Controller reading (original ReadJoypads 0xF37AA, GetJoypadState 0xF3A08,
 * sub_F3A3A, ForceHoldButton 0xF3A44). */
#include "sb_native.h"
#include "direct.h"

#define BUTTONS_HELD 0xfff2cau    /* long, ReadJoypads result of the last frame */
#define BUTTONS_PRESSED 0xfff2ceu /* long, newly pressed buttons not yet consumed */

/* One three-button pad: TH low gives Start/A, TH high gives C B R L D U.
 * Result is S A C B R L D U with pressed = 1. */
/* Pad 1 in bits 0-7, pad 2 in bits 8-15 and again in bits 16-23, the way
 * the original leaves its register. */
uint32_t ReadJoypads(void)
{
    uint32_t pad1 = sat_buttons(0);
    uint32_t pad2 = sat_buttons(1);

    return (pad2 << 16) | (pad2 << 8) | pad1;
}

void sb_GetJoypadState(void)
{
    uint32_t previous = sb_read32(BUTTONS_HELD);
    uint32_t held = ReadJoypads();
    uint32_t pressed;

    sb_write32(BUTTONS_HELD, held);
    pressed = ~(sb_read32(BUTTONS_PRESSED) ^ previous) & held;
    sb_write32(BUTTONS_PRESSED, pressed);
}

uint32_t sb_ReadJoypadsMasked(uint32_t mask)
{
    return ReadJoypads() & mask;
}

/* Returns the requested newly-pressed buttons and consumes them. */
int32_t sb_ForceHoldButton(int32_t mask)
{
    uint32_t pressed = sb_read32(BUTTONS_PRESSED);

    sb_write32(BUTTONS_PRESSED, pressed & ~(uint32_t)mask);
    return (int32_t)(pressed & (uint32_t)mask);
}
