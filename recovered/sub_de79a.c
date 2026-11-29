extern long sprintfDoInt(long value, char *destination);
extern char *strcpy(char *destination, const char *source);

void FormatNumberWithCommas(char *destination, long value)
{
    char buffer[20];
    char *source;
    short remaining;
    short group;

    if (value > 999999999L) {
        value = 999999999L;
    }
    /* The conversion finishes on its first pass. Keeping its backedge
       until MCC68K's late pass keeps the argument cleanup after the call. */
    for (;;) {
        remaining = sprintfDoInt(value, buffer);
        break;
    }
    if (remaining <= 3) {
        strcpy(destination, buffer);
    } else {
        source = buffer;
        group = remaining % 3;
        if (group == 0) {
            group = 3;
        }
        while (remaining != 0) {
            remaining -= group;
            while (group--) {
                *destination++ = *source++;
            }
            if (remaining != 0) {
                *destination++ = ',';
                group = 3;
            }
        }
        *destination = '\0';
    }
}
