extern void FormatNumberWithCommas(char *destination, long value);
extern short GetTextWidth(const char *text);
extern char *strcpy(char *destination, const char *source);
extern short line_width;

void AppendRightAlignedNumber(char *destination, long value, short margin)
{
    char buffer[16];
    short padding;

    FormatNumberWithCommas(buffer, value);
    padding = line_width - margin * 2
              - GetTextWidth(destination) - GetTextWidth(buffer);
    while (*destination != '\0') {
        destination++;
    }
    while (--padding >= 0) {
        *destination++ = ' ';
    }
    strcpy(destination, buffer);
}
