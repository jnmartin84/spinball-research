/* VDP access routines (original 0xD8BB6-0xD8F21 and 0xF3810-0xF404F):
 * port primitives, palettes, plane and scroll uploads, level map strips. */
#include "sb_native.h"

/* Data the original routines read from the ROM next to their code. */
#define MAIN_VDP_REGISTERS 0xf38b4u   /* 20 register values used by InitVDPForGame */
#define MAIN_MODE2_VALUE 0xf38b5u     /* register 1 without the display bit */
#define MAIN_SCROLL_MODE 0xf38bfu     /* register 11 value */
#define MAIN_PLANE_SIZE 0xf38c4u      /* register 16 value */
#define SCROLL_TRANSFER_TABLE 0xf3822u /* per scroll mode: VSRAM and H-scroll sizes */
#define PLANE_SIZE_SHIFTS 0xf3deeu    /* row stride shift per plane size code */
#define LEVEL_MAP_WIDTHS 0xd8d04u     /* map width in blocks, per level */

#define PLANE_A 0xc000u
#define PLANE_B 0xe000u
#define HSCROLL_TABLE 0xfc00u

#define LEVEL_MAP_POINTER 0xff3cacu   /* long, block map of the current level */
#define BLOCK_DEFINITIONS 0xff58ccu   /* long, 4x4-cell blocks, 32 bytes each */
#define CURRENT_LEVEL 0xff75b0u       /* word */
#define TILE_BASE 0xffad1cu           /* word added to every map cell */

extern void sb_WaitForVBlank(void);

/* ------------------------------------------------------------------------ */
/* Register-interface primitives */

uint16_t VRAMReadOne(uint16_t address)
{
    vdp_set_address(address, VDP_VRAM_READ);
    return sb_read16(VDP_DATA);
}

void VRAMWriteOne(uint16_t address, uint16_t value)
{
    vdp_set_address(address, VDP_VRAM_WRITE);
    sb_write16(VDP_DATA, value);
}

uint16_t VSRAMRead(uint16_t address)
{
    vdp_set_address(address, VDP_VSRAM_READ);
    return sb_read16(VDP_DATA);
}

void VSRAMWriteOne(uint16_t address, uint16_t value)
{
    vdp_set_address(address, VDP_VSRAM_WRITE);
    sb_write16(VDP_DATA, value);
}

uint16_t CRAMReadOne(uint16_t address)
{
    vdp_set_address(address, VDP_CRAM_READ);
    return sb_read16(VDP_DATA);
}

void CRAMWriteOne(uint16_t address, uint16_t value)
{
    vdp_set_address(address, VDP_CRAM_WRITE);
    sb_write16(VDP_DATA, value);
}

void sb_SetVRAMWriteAddr(uint32_t address_slot)
{
    const uint16_t address = (uint16_t)address_slot;

    vdp_set_address(address, VDP_VRAM_WRITE);
}

void sb_SetVRAMReadAddr(uint32_t address_slot)
{
    const uint16_t address = (uint16_t)address_slot;

    vdp_set_address(address, VDP_VRAM_READ);
}

void sb_SetCRAMWriteAddr(uint32_t address_slot)
{
    const uint16_t address = (uint16_t)address_slot;

    vdp_set_address(address, VDP_CRAM_WRITE);
}

/* 0xD8BFA: clear all of VRAM, CRAM and VSRAM through the data port. */
void sb_ClearVideoMemory(void)
{
    int i;

    vdp_set_register(15, 2);
    vdp_set_address(0, VDP_VRAM_WRITE);
    for (i = 0; i < 0x8000; i++) {
        sb_write16(VDP_DATA, 0);
    }
    vdp_set_address(0, VDP_CRAM_WRITE);
    for (i = 0; i < 64; i++) {
        sb_write16(VDP_DATA, 0);
    }
    vdp_set_address(0, VDP_VSRAM_WRITE);
    for (i = 0; i < 32; i++) {
        sb_write16(VDP_DATA, 0);
    }
}

/* 0xD8C38: upload a column-ordered bitmap as tiles starting at tile `start`.
 * dimensions: byte 0 = rows of tiles... as the original: height (tile rows of
 * 8 pixels) and width in pixels; pixels are packed 4 bits each, one source
 * row is `width` bytes apart. Rows short of a whole tile are padded with zero. */
void sb_UploadBitmapTiles(uint32_t start_slot, uint32_t pixels, uint32_t dimensions)
{
    const uint16_t start = (uint16_t)start_slot;

    uint32_t height = sb_read8(dimensions);         /* d3: source lines */
    uint32_t stride = sb_read8(dimensions + 1);     /* d0: bytes per source line */
    uint32_t odd_bytes = stride & 3;                /* d5 */
    int32_t columns = (int32_t)((stride + 3) >> 2); /* d1: four-byte columns */
    uint32_t column_source = pixels;                /* a0 */
    int32_t column;

    vdp_set_address((uint32_t)start << 5, VDP_VRAM_WRITE);
    if (columns != 0) {
        columns--;
    }

    for (column = columns; column >= 0; column--) {
        uint32_t source = column_source;
        uint32_t line;

        if (column == 0 && odd_bytes != 0) {
            /* The last column holds fewer than four bytes: send two, then zero. */
            for (line = 0; line < height; line++) {
                sb_write16(VDP_DATA, sb_read16(source));
                sb_write16(VDP_DATA, 0);
                source += (uint32_t)(int16_t)stride;
            }
        } else {
            for (line = 0; line < height; line++) {
                sb_write32(VDP_DATA, sb_read32(source));
                source += (uint32_t)(int16_t)stride;
            }
        }

        /* Pad the column to whole tiles. */
        if (height & 7) {
            int pad = (int)((height & 7) ^ 7);

            for (; pad >= 0; pad--) {
                sb_write32(VDP_DATA, 0);
            }
        }
        column_source += 4;
    }
}

/* 0xD8CC0: upload a tile block: first word = number of tiles. */
void sb_UploadTiles(uint16_t start, uint32_t tiles)
{
    uint32_t count = sb_read16(tiles);
    uint32_t source = tiles + 2;
    uint32_t i;

    vdp_set_register(15, 2);
    vdp_set_address((uint32_t)start << 5, VDP_VRAM_WRITE);
    count = (count - 1) & 0xffff; /* DBF on the low word */
    for (i = 0; i <= count; i++) {
        int long_word;

        for (long_word = 0; long_word < 8; long_word++) {
            sb_write32(VDP_DATA, sb_read32(source));
            source += 4;
        }
    }
}

/* ------------------------------------------------------------------------ */
/* Level map strips: the map is a grid of 4x4-cell blocks; each map entry is
 * a block number with horizontal (0x0800) and vertical (0x1000) flip bits,
 * which also flip every cell drawn from the block. */

static uint32_t map_entry_address(int column, int row, uint32_t width)
{
    uint32_t entry = ((uint32_t)((uint16_t)row >> 2) * width + ((uint16_t)column >> 2)) & 0xffff;

    return sb_read32(LEVEL_MAP_POINTER) + (uint32_t)(int16_t)(entry * 2);
}

static uint32_t level_map_width(void)
{
    return sb_read16(LEVEL_MAP_WIDTHS + (uint32_t)(sb_read16(CURRENT_LEVEL) * 2 & 0xffff));
}

static uint32_t block_row_address(uint16_t map_entry, uint16_t row_offset)
{
    uint32_t block = map_entry & 0x07ffu;

    return sb_read32(BLOCK_DEFINITIONS) + block * 32 + row_offset;
}

/* 0xD8D0E: draw 41 cells of map row `row` from cell `column` into the plane
 * at `plane`, wrapping at the plane's 64-cell width. */
void sb_DrawMapRow(uint32_t column_slot, uint32_t row_slot, uint32_t plane_slot)
{
    const int16_t column = (int16_t)column_slot;
    const int16_t row = (int16_t)row_slot;
    const uint16_t plane = (uint16_t)plane_slot;

    uint32_t map = map_entry_address(column, row, level_map_width());
    uint16_t line_start = (uint16_t)(((row & 0x1f) << 7) + plane);
    uint16_t first_cell = (uint16_t)(line_start + (column & 0x3f) * 2);
    uint16_t row_offset = (uint16_t)((row & 3) << 3);   /* d1: bytes into the block */
    uint16_t cell_offset = (uint16_t)((column & 3) * 2); /* d0 */
    uint16_t plane_x = (uint16_t)column;                /* d6 */
    uint16_t flips = 0;                                  /* d4 */
    uint32_t block_row = 0;                              /* a4 */
    int count;

    vdp_set_register(15, 2);
    sb_write16(VDP_CONTROL, (uint16_t)((first_cell & 0x3fff) | 0x4000));
    sb_write16(VDP_CONTROL, (uint16_t)(first_cell >> 14));

    for (count = 0; count < 41; count++) {
        bool next_block = count == 0;

        if (count > 0) {
            if (flips & 0x0800) {
                cell_offset -= 2;
                next_block = (int16_t)cell_offset < 0;
            } else {
                cell_offset += 2;
                next_block = cell_offset == 8;
            }
            if (next_block) {
                cell_offset = 0;
            }
        }

        if (next_block) {
            uint16_t entry = sb_read16(map);
            uint16_t row_in_block = row_offset;

            map += 2;
            flips = entry & 0x1800;
            if (flips & 0x0800) {
                cell_offset ^= 6;
            }
            if (flips & 0x1000) {
                row_in_block ^= 0x18;
            }
            block_row = block_row_address(entry, row_in_block);
        }

        /* Back to the start of the plane row when the strip wraps. */
        plane_x &= 0x3f;
        if (plane_x == 0) {
            sb_write16(VDP_CONTROL, (uint16_t)((line_start & 0x3fff) | 0x4000));
            sb_write16(VDP_CONTROL, (uint16_t)(line_start >> 14));
        }

        sb_write16(VDP_DATA, (uint16_t)((sb_read16(block_row + cell_offset) + sb_read16(TILE_BASE)) ^ flips));
        plane_x++;
    }
}

/* 0xD8E12: draw 29 cells of map column `column` from cell `row` down into the
 * plane at `plane`, wrapping at the plane's 32-cell height. */
void sb_DrawMapColumn(uint32_t column_slot, uint32_t row_slot, uint32_t plane_slot)
{
    const int16_t column = (int16_t)column_slot;
    const int16_t row = (int16_t)row_slot;
    const uint16_t plane = (uint16_t)plane_slot;

    uint32_t width = level_map_width();
    uint32_t map = map_entry_address(column, row, width);
    uint16_t column_start = (uint16_t)((column & 0x3f) * 2 + plane);
    uint16_t first_cell = (uint16_t)(((row & 0x1f) << 7) + column_start);
    uint16_t row_offset = (uint16_t)((row & 3) << 3);    /* d1 */
    uint16_t cell_offset = (uint16_t)((column & 3) * 2); /* d0 */
    uint16_t plane_y = (uint16_t)row;                    /* d6 */
    uint16_t flips = 0;                                   /* d4 */
    uint32_t block_row = 0;                               /* a4 */
    int count;

    vdp_set_register(15, 0x80); /* one plane row per write */
    sb_write16(VDP_CONTROL, (uint16_t)((first_cell & 0x3fff) | 0x4000));
    sb_write16(VDP_CONTROL, (uint16_t)(first_cell >> 14));

    for (count = 0; count < 29; count++) {
        bool next_block = count == 0;

        if (count > 0) {
            if (flips & 0x1000) {
                row_offset -= 8;
                next_block = (int16_t)row_offset < 0;
            } else {
                row_offset += 8;
                next_block = row_offset == 0x20;
            }
            if (next_block) {
                row_offset = 0;
                map += (uint32_t)(int16_t)(uint16_t)(width * 2); /* next map row */
            }
        }

        if (next_block) {
            uint16_t entry = sb_read16(map);
            uint16_t cell_in_block = cell_offset;

            flips = entry & 0x1800;
            if (flips & 0x0800) {
                cell_in_block ^= 6;
            }
            if (flips & 0x1000) {
                row_offset ^= 0x18; /* the original flips the running row offset itself */
            }
            block_row = block_row_address(entry, cell_in_block);
        }

        plane_y &= 0x1f;
        if (plane_y == 0) {
            sb_write16(VDP_CONTROL, (uint16_t)((column_start & 0x3fff) | 0x4000));
            sb_write16(VDP_CONTROL, (uint16_t)(column_start >> 14));
        }

        sb_write16(VDP_DATA, (uint16_t)((sb_read16(block_row + row_offset) + sb_read16(TILE_BASE)) ^ flips));
        plane_y++;
    }
}

/* ------------------------------------------------------------------------ */
/* Display setup */

void sb_InitVDPForGame(void)
{
    int i;

    sb_set_sr(0x2700);
    for (i = 0; i < 20; i++) {
        vdp_set_register(i, sb_read8(MAIN_VDP_REGISTERS + (uint32_t)i));
    }
    CRAMWriteOne(0, 0);
    for (i = 0; i < 63; i++) {
        sb_write16(VDP_DATA, 0);
    }
    VSRAMWriteOne(0, 0);
    for (i = 0; i < 39; i++) {
        sb_write16(VDP_DATA, 0);
    }
    VRAMWriteOne(0xc000, 0);
    for (i = 0; i < 0x1fff; i++) {
        sb_write16(VDP_DATA, 0);
    }
    sb_set_sr(0x2500);
}

void sb_TurnDisplayOn(void)
{
    sb_WaitForVBlank();
    vdp_set_register(1, (uint8_t)(sb_read8(MAIN_MODE2_VALUE) | 0x40));
}

void sb_TurnDisplayOff(void)
{
    sb_WaitForVBlank();
    vdp_set_register(1, (uint8_t)(sb_read8(MAIN_MODE2_VALUE) & ~0x40));
}

void sb_VDPIntControl(int32_t vertical, int32_t horizontal)
{
    vdp_set_register(11, (uint8_t)(vertical + horizontal));
}

/* 0xF3810: transfer sizes for the configured scroll mode. High word: VSRAM
 * auto-increment and long count; low word: the same for the H-scroll table. */
uint32_t sb_GetScrollTransferSizes(void)
{
    uint32_t mode = sb_read8(MAIN_SCROLL_MODE) & 7;

    return sb_read32(SCROLL_TRANSFER_TABLE + mode * 4);
}

/* 0xF39F4: set auto-increment from the low byte of the argument. */
void sb_SetVDPAutoIncrement(uint32_t value)
{
    vdp_set_register(15, (uint8_t)value);
}

/* ------------------------------------------------------------------------ */
/* Palettes: CRAM colour n is at byte address 2n */

void sb_LoadPalette(uint32_t palette)
{
    int16_t count = (int16_t)sb_read16(palette);
    uint32_t source = palette + 2;
    int i;

    sb_set_sr(0x2700);
    CRAMWriteOne(0, sb_read16(source));
    source += 2;
    for (i = 1; i < count; i++) {
        sb_write16(VDP_DATA, sb_read16(source));
        source += 2;
    }
    sb_set_sr(0x2500);
}

void sb_ReadPalette(int32_t first, int32_t count, uint32_t colors)
{
    int i;

    sb_set_sr(0x2700);
    sb_write16(colors, CRAMReadOne((uint16_t)(first * 2)));
    for (i = 1; i < (int16_t)count; i++) {
        sb_write16(colors + (uint32_t)i * 2, sb_read16(VDP_DATA));
    }
    sb_set_sr(0x2500);
}

void sb_LoadPaletteTo(int32_t first, int32_t count, uint32_t colors)
{
    int i;

    sb_set_sr(0x2700);
    CRAMWriteOne((uint16_t)(first * 2), sb_read16(colors));
    for (i = 1; i < (int16_t)count; i++) {
        sb_write16(VDP_DATA, sb_read16(colors + (uint32_t)i * 2));
    }
    sb_set_sr(0x2500);
}

void sb_CRAMReadOneTo(uint32_t result, int32_t index)
{
    sb_write16(result, CRAMReadOne((uint16_t)(index * 2)));
}

void sb_CRAMWriteOneTo(int32_t entry, uint32_t color_slot)
{
    const uint16_t color = (uint16_t)color_slot;

    CRAMWriteOne((uint16_t)(entry * 2), color);
}

/* 0xF3B3E: rotate `count` colours from `first` by one place; bit 31 of
 * `direction` picks which way. */
void sb_RotateColours(int32_t first, int32_t count, int32_t direction)
{
    uint16_t colours[64];
    int n = (int16_t)count;
    int i;

    sb_set_sr(0x2700);
    colours[0] = CRAMReadOne((uint16_t)(first * 2));
    if (n >= 2) {
        for (i = 1; i < n && i < 64; i++) {
            colours[i] = sb_read16(VDP_DATA);
        }
        if (direction >= 0) {
            CRAMWriteOne((uint16_t)(first * 2), colours[n - 1]);
            for (i = 0; i < n - 1; i++) {
                sb_write16(VDP_DATA, colours[i]);
            }
        } else {
            CRAMWriteOne((uint16_t)(first * 2), colours[1]);
            for (i = 2; i < n; i++) {
                sb_write16(VDP_DATA, colours[i]);
            }
            sb_write16(VDP_DATA, colours[0]);
        }
    }
    sb_set_sr(0x2500);
}

/* ------------------------------------------------------------------------ */
/* Tiles, tilemaps and scroll tables */

extern void sb_DoLoadCompressed2Tiles(uint16_t destination, uint32_t source);

/* 0xF3BB8: the first word is the tile count when positive; zero or negative
 * marks the second compressed format. Always loads to VRAM 0. */
void sb_LoadUncOrComp2Tiles(uint32_t tiles)
{
    int16_t count = (int16_t)sb_read16(tiles);
    uint32_t source = tiles + 2;
    uint32_t long_words;
    uint32_t i;

    if (count <= 0) {
        sb_DoLoadCompressed2Tiles(0, source);
        return;
    }

    long_words = ((uint32_t)(uint16_t)count << 3) & 0xffff;
    sb_set_sr(0x2700);
    VRAMWriteOne(0, sb_read16(source));
    sb_write16(VDP_DATA, sb_read16(source + 2));
    source += 4;
    for (i = 1; i < long_words; i++) {
        sb_write32(VDP_DATA, sb_read32(source));
        source += 4;
    }
    sb_set_sr(0x2500);
}

/* Row stride of the configured plane width, as a shift. */
static int plane_row_shift(void)
{
    return sb_read8(PLANE_SIZE_SHIFTS + (sb_read8(MAIN_PLANE_SIZE) & 3));
}

/* Tilemap: word width, word height, then width * height cell words. When
 * `cells` is false the area is cleared instead (same header). */
static void write_tilemap(uint32_t tilemap, int32_t column, int32_t row, uint32_t plane, bool cells)
{
    int shift;
    uint32_t address;
    uint32_t source = tilemap + 4;
    int width;
    int height;
    int y;

    if (tilemap == 0) {
        return;
    }
    shift = plane_row_shift();
    address = plane + (uint32_t)(int16_t)(uint16_t)(((uint32_t)row << shift) + (uint32_t)column * 2);
    width = (int16_t)sb_read16(tilemap);
    height = (int16_t)sb_read16(tilemap + 2);

    for (y = 0; y < height; y++) {
        int x;

        sb_set_sr(0x2700);
        VRAMWriteOne((uint16_t)address, cells ? sb_read16(source) : 0);
        if (cells) {
            source += 2;
        }
        for (x = 1; x < width; x++) {
            sb_write16(VDP_DATA, cells ? sb_read16(source) : 0);
            if (cells) {
                source += 2;
            }
        }
        sb_set_sr(0x2500);
        address += 1u << shift;
    }
}

void sb_DrawTilemapA(uint32_t tilemap, int32_t column, int32_t row)
{
    write_tilemap(tilemap, column, row, PLANE_A, true);
}

void sb_DrawTilemapB(uint32_t tilemap, int32_t column, int32_t row)
{
    write_tilemap(tilemap, column, row, PLANE_B, true);
}

void sb_ClearTilemapAreaA(uint32_t tilemap, int32_t column, int32_t row)
{
    write_tilemap(tilemap, column, row, PLANE_A, false);
}

void sb_ClearTilemapAreaB(uint32_t tilemap, int32_t column, int32_t row)
{
    write_tilemap(tilemap, column, row, PLANE_B, false);
}

/* 0xF3DF2 / 0xF3E48: clear a whole plane. The height field is read from
 * bits 2-3 of the plane size register, as the original does. */
static void clear_plane(uint16_t plane)
{
    uint8_t size = sb_read8(MAIN_PLANE_SIZE);
    int width_shift = sb_read8(PLANE_SIZE_SHIFTS + (size & 3)) - 1;
    int height_shift = sb_read8(PLANE_SIZE_SHIFTS + ((size >> 2) & 3)) - 1;
    uint16_t words = (uint16_t)((1u << width_shift) << height_shift);
    int i;

    sb_set_sr(0x2700);
    VRAMWriteOne(plane, 0);
    for (i = 1; i < words; i++) {
        sb_write16(VDP_DATA, 0);
    }
    sb_set_sr(0x2500);
}

void sb_ClearPlaneA(void)
{
    clear_plane(PLANE_A);
}

void sb_ClearPlaneB(void)
{
    clear_plane(PLANE_B);
}

/* Scroll uploads: two words, then (count - 1) long words, with the
 * auto-increment from the transfer table; auto-increment 2 afterwards. */
static void write_scroll(uint16_t sizes, uint32_t source, bool vertical)
{
    int count = sizes >> 8;
    int i;

    vdp_set_register(15, (uint8_t)sizes);
    if (vertical) {
        VSRAMWriteOne(0, sb_read16(source));
    } else {
        VRAMWriteOne(HSCROLL_TABLE, sb_read16(source));
    }
    sb_write16(VDP_DATA, sb_read16(source + 2));
    source += 4;
    for (i = 1; i < count; i++) {
        sb_write32(VDP_DATA, sb_read32(source));
        source += 4;
    }
    vdp_set_register(15, 2);
}

static int32_t read_scroll(uint16_t sizes, uint32_t destination, bool vertical)
{
    int count = sizes >> 8;
    int i;

    vdp_set_register(15, (uint8_t)sizes);
    sb_write16(destination, vertical ? VSRAMRead(0) : VRAMReadOne(HSCROLL_TABLE));
    sb_write16(destination + 2, sb_read16(VDP_DATA));
    destination += 4;
    for (i = 1; i < count; i++) {
        sb_write32(destination, sb_read32(VDP_DATA));
        destination += 4;
    }
    vdp_set_register(15, 2);
    return count;
}

void sb_UploadHScroll(uint32_t scroll)
{
    sb_set_sr(0x2700);
    write_scroll((uint16_t)sb_GetScrollTransferSizes(), scroll, false);
    sb_set_sr(0x2500);
}

void sb_UploadVScroll(uint32_t scroll)
{
    sb_set_sr(0x2700);
    write_scroll((uint16_t)(sb_GetScrollTransferSizes() >> 16), scroll, true);
    sb_set_sr(0x2500);
}

int32_t sb_ReadHScroll(uint32_t scroll)
{
    int32_t count;

    sb_set_sr(0x2700);
    count = read_scroll((uint16_t)sb_GetScrollTransferSizes(), scroll, false);
    sb_set_sr(0x2500);
    return count;
}

int32_t sb_ReadVScroll(uint32_t scroll)
{
    int32_t count;

    sb_set_sr(0x2700);
    count = read_scroll((uint16_t)(sb_GetScrollTransferSizes() >> 16), scroll, true);
    sb_set_sr(0x2500);
    return count;
}

/* 0xD6966 */
void sb_ClearRAMBlock(uint32_t address, int32_t size)
{
    uint16_t words = (uint16_t)size;
    uint16_t i;

    for (i = 0; i < words; i++) {
        sb_write16(address + (uint32_t)i * 2, 0);
    }
}
