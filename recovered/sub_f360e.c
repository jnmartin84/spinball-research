#include "scrollplanes.h"

extern struct ScrollPlanes intro_hscroll_table[240];
extern short intro_scroll_counter;
extern void UploadHScroll(const struct ScrollPlanes *scroll);

void InitIntroScroll(void)
{
    long index;
    struct ScrollPlanes *horizontal = intro_hscroll_table;

    intro_scroll_counter = 0;
    for (index = 0; index < 240; index++) {
        horizontal[index].plane_b = horizontal[index].plane_a = -192;
    }
    for (index = 176; index < 224; index++) {
        horizontal[index].plane_a = horizontal[index - 1].plane_a + 2;
    }
    UploadHScroll(horizontal);
}
