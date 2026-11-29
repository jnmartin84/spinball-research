/* Game support routines kept in assembly by the original (0xFE376-0xFED1B):
 * node ordering, slot search, the block allocator and the vertical-blank
 * flush of queued VDP commands. */
#include "sb_native.h"

#define INDEXED_NODES 0xffa8f4u      /* 80 nodes of 8 bytes: +0 active, +1 previous, +2 key, +5 next */
#define LAST_NODE 0xff5684u          /* byte: last node of the ordered list */
#define SHELL_SORT_GAPS 0x000df4u    /* words, decreasing, ending with 1 */

#define OBJECT_RECORDS 0xff10a8u     /* 256 records of 44 bytes */

#define BLOCK_DESCRIPTORS 0xff4244u  /* 16 bytes: +0 used, +2 next, +3 next spare, +4 offset, +6 size */
#define SPARE_DESCRIPTOR 0xffeda6u   /* byte: first unused descriptor */
#define NO_BLOCK 0xff

#define DISPLAY_REQUESTS 0xff559eu   /* word (vblank_flags): bits 1 and 2 ask for a buffer to be sent */
#define COMMAND_BUFFER_SELECT 0xff9986u
#define COMMANDS_A 0xff0370u
#define COMMANDS_B 0xff998cu
#define COMMAND_COUNT_A 0xff5888u
#define COMMAND_COUNT_B 0xff588au
#define SPRITE_SIZES_A 0xffedd4u     /* 80 size/link words */
#define SPRITE_SIZES_B 0xff5694u
#define SPRITE_SIZES_SENT 0xffac78u  /* what VRAM holds now */

/* ------------------------------------------------------------------------ */

/* 0xFE376: order the active nodes by decreasing key (Shell sort with the
 * ROM's gap table) and relink them, starting from node 1. */
void sb_SortHardwareSprites(void)
{
    uint8_t order[80];
    int16_t key[80];
    int count = 0;
    int node;

    for (node = 0; node < 80; node++) {
        uint32_t record = INDEXED_NODES + (uint32_t)node * 8;

        if (sb_read8(record) != 0) {
            order[count] = (uint8_t)node;
            key[count] = (int16_t)sb_read16(record + 2);
            count++;
        }
    }

    if (count > 1) {
        uint32_t gap_entry = SHELL_SORT_GAPS;
        int gap;

        do {
            int i;

            gap = (int16_t)sb_read16(gap_entry);
            gap_entry += 2;
            for (i = gap; i < count; i++) {
                uint8_t moving_node = order[i];
                int16_t moving_key = key[i];
                int j = i;

                while (j >= gap && key[j - gap] < moving_key) {
                    order[j] = order[j - gap];
                    key[j] = key[j - gap];
                    j -= gap;
                }
                order[j] = moving_node;
                key[j] = moving_key;
            }
        } while (gap > 1);
    }

    {
        uint8_t previous = 1;
        uint8_t current = 1;
        int i;

        for (i = 0; i < count; i++) {
            uint32_t record = INDEXED_NODES + (uint32_t)current * 8;

            sb_write8(record + 5, order[i]);
            sb_write8(record + 1, previous);
            previous = current;
            current = order[i];
        }
        sb_write8(LAST_NODE, current);
        sb_write8(INDEXED_NODES + (uint32_t)current * 8 + 5, 0);
        sb_write8(INDEXED_NODES + (uint32_t)current * 8 + 1, previous);
    }
}

/* 0xFEA76: first record from `start` whose long at +10 is zero, or -1. */
uint32_t sb_FindFreeObjectSlot(uint32_t start_slot)
{
    const int16_t start = (int16_t)start_slot;

    int16_t index = start;
    uint32_t record = OBJECT_RECORDS + (uint32_t)(int16_t)(uint16_t)(start * 44);

    for (; index < 0x100; index++, record += 44) {
        if (sb_read32(record + 10) == 0) {
            return index;
        }
    }
    return -1;
}

/* ------------------------------------------------------------------------ */

static uint32_t descriptor(uint8_t index)
{
    return BLOCK_DESCRIPTORS + (uint32_t)index * 16;
}

/* Join each free block with the free blocks after it; freed descriptors go
 * back on the spare chain. */
static void coalesce_blocks(void)
{
    uint8_t index = 0;

    do {
        uint32_t block = descriptor(index);

        if (sb_read8(block) == 0) {
            while (sb_read8(block + 2) != NO_BLOCK && sb_read8(descriptor(sb_read8(block + 2))) == 0) {
                uint8_t absorbed_index = sb_read8(block + 2);
                uint32_t absorbed = descriptor(absorbed_index);

                sb_write16(block + 6, (uint16_t)(sb_read16(block + 6) + sb_read16(absorbed + 6)));
                sb_write8(absorbed + 3, sb_read8(SPARE_DESCRIPTOR));
                sb_write8(SPARE_DESCRIPTOR, absorbed_index);
                sb_write8(block + 2, sb_read8(absorbed + 2));
            }
        }
        index = sb_read8(block + 2);
    } while (index != NO_BLOCK);
}

/* 0xFEAB8: allocate `size` bytes (rounded up to 4) from the block list;
 * returns the descriptor number or 0xFF. Splits a larger free block when a
 * spare descriptor exists; coalesces once and retries before failing. */
uint32_t sb_AllocateBlock(uint32_t size_slot)
{
    const int16_t size = (int16_t)size_slot;

    uint16_t wanted = (uint16_t)((size + 3) & 0xfffc);
    int attempt;

    for (attempt = 0; attempt < 2; attempt++) {
        uint8_t spare = sb_read8(SPARE_DESCRIPTOR);
        uint8_t index = 0;

        if (attempt == 1) {
            coalesce_blocks();
            spare = sb_read8(SPARE_DESCRIPTOR);
        }

        do {
            uint32_t block = descriptor(index);
            int16_t left = (int16_t)(sb_read16(block + 6) - wanted);

            if (sb_read8(block) == 0 && left >= 0) {
                if (left != 0 && spare != NO_BLOCK) {
                    uint32_t rest = descriptor(spare);

                    sb_write8(rest, 0);
                    sb_write8(rest + 2, sb_read8(block + 2));
                    sb_write8(block + 2, spare);
                    spare = sb_read8(rest + 3);
                    sb_write8(SPARE_DESCRIPTOR, spare);
                    sb_write16(rest + 4, (uint16_t)(sb_read16(block + 4) + wanted));
                    sb_write16(rest + 6, (uint16_t)left);
                    sb_write16(block + 6, wanted);
                }
                sb_write8(block, 1);
                sb_write8(block + 1, 0);
                return index;
            }
            index = sb_read8(block + 2);
        } while (index != NO_BLOCK);

        if (attempt == 1) {
            break;
        }
    }
    return NO_BLOCK;
}

/* ------------------------------------------------------------------------ */

static void vram_write_word(uint16_t address, uint16_t value)
{
    vdp_set_address(address, VDP_VRAM_WRITE);
    sb_write16(VDP_DATA, value);
}

/* 0xFEBD0 (vertical blank): send the finished command buffer and the
 * sprite size/link words that changed since the last frame. Commands are
 * 22 bytes: +0 type; type 0 calls sub_D8C38(+18, +4, +8); type 1 writes +14
 * at VRAM(+12) and +18, +20 at VRAM(+12 + 4); type 2 writes +18 at VRAM(+12). */
void sb_SendQueuedVDPCommands(void)
{
    bool buffer_a;
    uint32_t command;
    uint32_t sizes;
    int count;
    int i;

    if ((sb_read16(DISPLAY_REQUESTS) & 6) == 0) {
        return;
    }

    buffer_a = sb_read16(COMMAND_BUFFER_SELECT) != 1;
    if (buffer_a) {
        command = COMMANDS_A;
        count = (int16_t)sb_read16(COMMAND_COUNT_A);
        sb_write16(COMMAND_COUNT_A, 0);
        sizes = SPRITE_SIZES_A;
    } else {
        command = COMMANDS_B;
        count = (int16_t)sb_read16(COMMAND_COUNT_B);
        sb_write16(COMMAND_COUNT_B, 0);
        sizes = SPRITE_SIZES_B;
    }

    vdp_set_register(15, 2);
    for (i = 0; i < count; i++, command += 22) {
        switch (sb_read32(command)) {
        case 0:
            sb_UploadBitmapTiles(sb_read16(command + 18), sb_read32(command + 4), sb_read32(command + 8));
            break;
        case 1: {
            uint16_t address = sb_read16(command + 12);

            vram_write_word(address, sb_read16(command + 14));
            vdp_set_address((uint16_t)(address + 4), VDP_VRAM_WRITE);
            sb_write16(VDP_DATA, sb_read16(command + 18));
            sb_write16(VDP_DATA, sb_read16(command + 20));
            break;
        }
        case 2:
            vram_write_word(sb_read16(command + 12), sb_read16(command + 18));
            break;
        default:
            break;
        }
    }

    vdp_set_register(15, 8);
    for (i = 0; i < 80; i++) {
        uint16_t size_link = sb_read16(sizes + (uint32_t)i * 2);

        if (size_link != sb_read16(SPRITE_SIZES_SENT + (uint32_t)i * 2)) {
            vram_write_word((uint16_t)(0xf802 + i * 8), size_link);
        }
        sb_write16(SPRITE_SIZES_SENT + (uint32_t)i * 2, size_link);
    }

    /* Sending buffer A clears request bit 2, sending B clears bit 1. */
    sb_write16(DISPLAY_REQUESTS, (uint16_t)(sb_read16(DISPLAY_REQUESTS) & (buffer_a ? 0xfffb : 0xfffd)));
}
