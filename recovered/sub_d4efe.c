extern short displayed_scroll_y;
extern short MultiplyDivide(short x, short multiplier, short divisor);

short GetShowdownBackgroundY(void)
{
    if (displayed_scroll_y >= 0x5a0) {
        return displayed_scroll_y - 0x200;
    } else {
        return MultiplyDivide(displayed_scroll_y, 29, 45);
    }
}
