/* Screen ripple effect used by a cut-scene through a script call table
 * (original sub_F48FE 0xF48FE and sub_F4928 0xF4928). */
#include "sb_native.h"

#define RIPPLE_STEP 0xfff8ceu         /* word: grows by one per frame */
#define HSCROLL_COPY 0xff58d4u        /* 224 lines: plane A word, plane B word */
#define VSCROLL_PHASE 0xff60d4u       /* word */
#define VSCROLL_COPY 0xff60d8u        /* plane A word, plane B word */

extern void sb_WaitForVBlank(void);

/* 0xF48FE: start the effect from the current scroll values. */
void sb_StartScreenRipple(void)
{
    sb_write16(RIPPLE_STEP, 1);
    sb_write16(VSCROLL_PHASE, 0);
    sb_ReadHScroll(HSCROLL_COPY);
    sb_ReadVScroll(VSCROLL_COPY);
}

/* 0xF4928: one frame. `speed` moves the top 176 lines: its low word is added
 * to plane A and its high word plus one to plane B (as one long addition).
 * The 48 lines below spread apart by the growing ripple step. */
void sb_StepScreenRipple(uint32_t speed)
{
    uint32_t line = HSCROLL_COPY;
    uint32_t move = (speed << 16) | (uint16_t)((speed >> 16) + 1);
    uint16_t phase;
    int i;

    for (i = 0; i < 176; i++, line += 4) {
        sb_write32(line, sb_read32(line) + move);
    }

    for (i = 48; i > 0; i--, line += 4) {
        uint32_t product = (uint32_t)sb_read16(RIPPLE_STEP) * (uint32_t)i;
        /* The original adds the line number to the low word only. */
        uint32_t next = (product & 0xffff0000u) | (uint16_t)(product + (uint32_t)i);
        uint16_t spread = (uint16_t)(sb_divu_w(next, 48) - sb_divu_w(product, 48));

        sb_write16(line, (uint16_t)(sb_read16(line) + spread));
        sb_write16(line + 2, (uint16_t)(sb_read16(line + 2) + 1));
    }

    sb_write16(RIPPLE_STEP, (uint16_t)(sb_read16(RIPPLE_STEP) + 1));
    sb_WaitForVBlank();
    sb_UploadHScroll(HSCROLL_COPY);

    phase = (uint16_t)(sb_read16(VSCROLL_PHASE) + 0x50);
    if ((int16_t)phase >= 0xd8) {
        phase = (uint16_t)(phase - 0xd8);
        sb_write16(VSCROLL_COPY + 2, (uint16_t)(sb_read16(VSCROLL_COPY + 2) + 1));
        sb_UploadVScroll(VSCROLL_COPY);
    }
    sb_write16(VSCROLL_PHASE, phase);
}
