#include "msgvideo.h"
#include "palettes.h"

void UploadMessageRows(void)
{
    short column;
    short index;
    short address;
    register unsigned short *source;
    register unsigned short *buffer = row_buffer;
    void (*set_address)(short) = SetVRAMWriteAddr;
    unsigned char *pending = &row_pending;

    if (!(vblank_flags & 8)) {
        return;
    }
    if (message_display_mode) {
        do {
        vblank_flags &= 0xFFF7;
        RequestPaletteUpload(2);
        if (!*pending) {
            return;
        }
        *pending = 0;
        vdp_control = 0x8F02;
        address = message_vram_address;
        set_address(address);
        column = 0;
        index = 0;
        source = &buffer[index];
        while (column < 20) {
            vdp_data = *source++ & 0x7FFF;
            column++;
            index++;
        }
        index += 20;
        address += 0x80;
        set_address(address);
        column = 0;
        source = &buffer[index];
        do {
            vdp_data = *source++ & 0x7FFF;
            column++;
            index++;
        } while (column < 20);
        index += 20;
        address += 0x80;
        set_address(address);
        column = 0;
        source = &buffer[index];
        do {
            vdp_data = *source++ & 0x7FFF;
            column++;
            index++;
        } while (column < 20);

        address = message_vram_address + 0x180;
        set_address(address);
        column = 0;
        index = 20;
        source = &buffer[index];
        while (column < 20) {
            vdp_data = *source++ & 0x7FFF;
            column++;
            index++;
        }
        index += 20;
        address += 0x80;
        set_address(address);
        column = 0;
        source = &buffer[index];
        do {
            vdp_data = *source++ & 0x7FFF;
            column++;
            index++;
        } while (column < 20);
        index += 20;
        address += 0x80;
        set_address(address);
        column = 0;
        source = &buffer[index];
        do {
            vdp_data = *source++ & 0x7FFF;
            column++;
            index++;
        } while (column < 20);
        } while (0);
    } else {
        do {
        vblank_flags &= 0xFFF7;
        RequestPaletteUpload(2);
        if (!*pending) {
            return;
        }
        *pending = 0;
        vdp_control = 0x8F02;
        address = message_vram_address;
        set_address(address);
        column = 0;
        index = 0;
        source = &buffer[index];
        while (column < *(volatile short *)&line_width) {
            vdp_data = *source++;
            column++;
            index++;
        }
        address += 0x80;
        set_address(address);
        column = 0;
        source = &buffer[index];
        while (column < *(volatile short *)&line_width) {
            vdp_data = *source++;
            column++;
            index++;
        }
        address += 0x80;
        set_address(address);
        column = 0;
        source = &buffer[index];
        while (column < *(volatile short *)&line_width) {
            vdp_data = *source++;
            column++;
            index++;
        }
        } while (0);
    }
}
