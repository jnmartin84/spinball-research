extern signed char character_widths[];

short GetTextWidth(const char *text)
{
    short width = 0;
    char character;

    while ((character = *text++) != 0) {
        width += character_widths[character];
    }
    return width;
}
