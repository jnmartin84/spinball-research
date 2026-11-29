/* Same layout as scrollplanes.h, but defined again on purpose: this unit is one
 * compile, and the second definition (a distinct type there) is part of the
 * matched source. With one shared definition the compiler gives InitIntroScroll
 * callee-saved registers (a2-a4/d2) and four more bytes. */
struct ScrollPlanes {
    short plane_a;
    short plane_b;
};

extern short intro_scroll_counter;
extern void UploadHScroll(const struct ScrollPlanes *scroll);
extern void UploadVScroll(const short *scroll);
extern long ReadHScroll(struct ScrollPlanes *scroll);
extern long ReadVScroll(short *scroll);
extern struct ScrollPlanes intro_hscroll_table[240];

void ScrollIntroPlanes(long mode)
{
    long index;
    short vertical[2];
    struct ScrollPlanes *horizontal = intro_hscroll_table;

    if (mode == 0) {
        ReadHScroll(horizontal);
        for (index = 0; index < 176; index++) {
            horizontal[index].plane_a++;
        }
    } else {
        ++intro_scroll_counter;
        ReadVScroll(vertical);
        vertical[1] = (long)intro_scroll_counter * 80 / 216;
        UploadVScroll(vertical);

        switch (mode) {
        case 1:
            ReadHScroll(horizontal);
            for (index = 0; index < 240; index++) {
                horizontal[index].plane_b++;
            }
            break;
        case 2:
            ReadHScroll(horizontal);
            for (index = 0; index < 176; index++) {
                horizontal[index].plane_a++;
                horizontal[index].plane_b++;
            }
            for (index = 176; index < 240; index++) {
                horizontal[index].plane_b++;
            }
            break;
        }
    }
    UploadHScroll(horizontal);
}
