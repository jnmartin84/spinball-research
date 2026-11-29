/* C library pieces in the ROM (original sprintf 0xD6A50, xitoa 0xFF9DE,
 * memset 0xFFA4A) and the string built-ins MCC68K expands inline. All work
 * on 68000 addresses. */
#include <stdarg.h>

#include "sb_native.h"

/* 0xFF9DE / 0xFFAAE: decimal text of value, '-' first when negative, with a
 * terminating zero. Returns the number of characters before the zero. */
int32_t sb_sprintfDoInt(int32_t value, uint32_t destination)
{
    char digits[12];
    int count = 0;
    uint32_t magnitude = value < 0 ? (uint32_t)-value : (uint32_t)value;
    uint32_t out = destination;

    if (value < 0) {
        sb_write8(out++, '-');
    }
    do {
        digits[count++] = (char)('0' + magnitude % 10);
        magnitude /= 10;
    } while (magnitude != 0);
    while (count > 0) {
        sb_write8(out++, (uint8_t)digits[--count]);
    }
    sb_write8(out, 0);
    return (int32_t)(out - destination);
}

/* 0xD6A50: understands %% and %s; any other conversion prints an integer. */
void sb_sprintf(uint32_t output, uint32_t format, ...)
{
    va_list arguments;
    uint8_t character;

    va_start(arguments, format);
    for (;;) {
        character = sb_read8(format++);
        if (character == 0) {
            break;
        }
        if (character != '%') {
            sb_write8(output++, character);
            continue;
        }

        character = sb_read8(format++);
        if (character == '%') {
            sb_write8(output++, character);
        } else if (character == 's') {
            uint32_t text = va_arg(arguments, uint32_t);
            uint8_t letter;

            while ((letter = sb_read8(text++)) != 0) {
                sb_write8(output++, letter);
            }
        } else {
            int32_t value = va_arg(arguments, int32_t);

            output += (uint32_t)(int16_t)sb_sprintfDoInt(value, output);
        }
    }
    sb_write8(output, 0);
    va_end(arguments);
}

/* 0xFFA4A: memset. */
uint32_t sb_FillMemory(uint32_t destination, int32_t fill, int32_t size)
{
    uint32_t i;

    for (i = 0; i < (uint32_t)size; i++) {
        sb_write8(destination + i, (uint8_t)fill);
    }
    return destination;
}

uint32_t sb_memcpy(uint32_t destination, uint32_t source, uint32_t size)
{
    uint32_t i;

    for (i = 0; i < size; i++) {
        sb_write8(destination + i, sb_read8(source + i));
    }
    return destination;
}

uint32_t sb_strcpy(uint32_t destination, uint32_t source)
{
    uint32_t i = 0;
    uint8_t character;

    do {
        character = sb_read8(source + i);
        sb_write8(destination + i, character);
        i++;
    } while (character != 0);
    return destination;
}
