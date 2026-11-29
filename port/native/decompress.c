/* Tile decompressors (original LoadSSCCompressedTiles 0xD6B88,
 * LoadCompressed2Tiles 0xF5A5E, DoLoadCompressed2Tiles 0xF5A7A). Both write
 * their output straight to VRAM through the data port, a word per two
 * bytes; a final odd byte is not written. */
#include "sb_native.h"

#define WINDOW 0xff58d4u          /* SSC: 4 KB history; LZW: dictionary from code 0x102 */
#define DICTIONARY 0xff54ccu      /* LZW: entry n at DICTIONARY + 4n */
#define LZW_CODE_MASKS 0x09bcd2u  /* word masks for 9, 10, 11... bit codes */

/* Pairs output bytes into VDP data words. */
typedef struct WordWriter {
    uint8_t high;
    bool have_high;
} WordWriter;

static void put_byte(WordWriter *writer, uint8_t value)
{
    if (!writer->have_high) {
        writer->high = value;
        writer->have_high = true;
        return;
    }
    sb_write16(VDP_DATA, (uint16_t)((writer->high << 8) | value));
    writer->have_high = false;
}

/* SSC (LZSS): after a two-byte header, flag bytes are read least
 * significant bit first. 1: copy one literal byte. 0: two bytes give a
 * 12-bit window position (low byte, then high nibble of the next byte) and
 * a length of (low nibble + 2); position 0 ends the data. The window is not
 * cleared beforehand and writing starts at position 1. */
void sb_LoadSSCCompressedTiles(uint32_t source, uint32_t tile_slot)
{
    const int16_t tile = (int16_t)tile_slot;

    WordWriter writer = { 0, false };
    uint32_t in = source + 2;
    uint16_t position = 1;

    vdp_set_register(15, 2);
    vdp_set_address((uint32_t)(uint16_t)tile << 5, VDP_VRAM_WRITE);

    for (;;) {
        uint8_t flags = sb_read8(in++);
        int bit;

        for (bit = 0; bit < 8; bit++, flags >>= 1) {
            if (flags & 1) {
                uint8_t literal = sb_read8(in++);

                put_byte(&writer, literal);
                sb_write8(WINDOW + position, literal);
                position = (position + 1) & 0x0fff;
            } else {
                uint8_t low = sb_read8(in++);
                uint8_t high = sb_read8(in++);
                uint16_t from = (uint16_t)(((high & 0xf0) << 4) | low);
                int length = (high & 0x0f) + 2;

                if (from == 0) {
                    return;
                }
                while (length-- > 0) {
                    uint8_t value = sb_read8(WINDOW + from);

                    put_byte(&writer, value);
                    sb_write8(WINDOW + position, value);
                    position = (position + 1) & 0x0fff;
                    from = (from + 1) & 0x0fff;
                }
            }
        }
    }
}

static uint16_t read_code(uint32_t stream, uint32_t bit_position, uint16_t mask)
{
    uint32_t byte = stream + (uint32_t)(int16_t)(uint16_t)(bit_position >> 3);
    uint32_t bits = (uint32_t)sb_read8(byte) | ((uint32_t)sb_read8(byte + 1) << 8) | ((uint32_t)sb_read8(byte + 2) << 16);

    return (uint16_t)((bits >> (bit_position & 7)) & mask);
}

/* Compressed2 (LZW, codes packed least significant bit first): 0x100 resets
 * the dictionary, 0x101 ends; codes start 9 bits wide and widen as the
 * dictionary fills, up to 11 bits. Each entry holds its last character and
 * the code of the string before it. */
void sb_DoLoadCompressed2Tiles(uint16_t destination, uint32_t source)
{
    WordWriter writer = { 0, false };
    uint8_t pending[4096];
    uint32_t bit_position = 0;
    uint16_t next_code = 0x102;
    int width = 9;
    uint16_t limit = 0x200;
    uint32_t mask_entry = LZW_CODE_MASKS;
    uint32_t entry_out = WINDOW;
    uint16_t previous_code = 0;   /* d7 low word */
    uint16_t first_character = 0; /* a3: first character of the last string */
    uint16_t entry_character = 0; /* d7 high word */

    sb_set_sr(0x2700);

    /* Point the VDP at the destination by rewriting the word before it. */
    VRAMWriteOne((uint16_t)(destination - 2), VRAMReadOne((uint16_t)(destination - 2)));

    for (;;) {
        uint16_t code = read_code(source, bit_position, sb_read16(mask_entry));
        uint16_t walk;
        int count = 0;

        bit_position += (uint32_t)width;

        if (code == 0x101) {
            break;
        }
        if (code == 0x100) {
            next_code = 0x102;
            width = 9;
            limit = 0x200;
            mask_entry = LZW_CODE_MASKS;
            entry_out = WINDOW;
            code = read_code(source, bit_position, sb_read16(mask_entry));
            bit_position += (uint32_t)width;
            previous_code = code;
            first_character = code;
            put_byte(&writer, (uint8_t)code);
            continue;
        }

        /* Spell the string backwards onto a stack, then emit it. */
        walk = code;
        if (code >= next_code) {
            /* Not in the dictionary yet: previous string plus its own first character. */
            pending[count++] = (uint8_t)first_character;
            walk = previous_code;
        }
        while (walk > 0xff) {
            uint32_t entry = DICTIONARY + (uint32_t)(int16_t)(uint16_t)(walk * 4);

            pending[count++] = sb_read8(entry + 1);
            walk = sb_read16(entry + 2);
        }
        first_character = walk;
        entry_character = walk;
        pending[count++] = (uint8_t)walk;
        while (count > 0) {
            put_byte(&writer, pending[--count]);
        }

        /* New entry: previous string plus this string's first character. */
        sb_write32(entry_out, ((uint32_t)entry_character << 16) | previous_code);
        entry_out += 4;
        next_code++;
        previous_code = code;

        if (next_code >= limit && width != 11) {
            width++;
            limit = (uint16_t)(limit * 2);
            mask_entry += 2;
        }
    }

    sb_set_sr(0x2500);
}

void sb_LoadCompressed2Tiles(int32_t destination, uint32_t source)
{
    sb_DoLoadCompressed2Tiles((uint16_t)destination, source);
}
