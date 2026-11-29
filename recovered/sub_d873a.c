#include "palettes.h"

extern unsigned short vblank_flags;
extern unsigned short frame_counter;
extern struct Palette palette_shadow[4];
extern volatile unsigned short vdp_data;
extern volatile unsigned short vdp_control;
extern volatile unsigned long vdp_control_long;
extern void SetCRAMWriteAddr(unsigned short address);

void ProcessPaletteRequest(void)
{
    register short color;
    short slot;
    unsigned short target;
    unsigned short *current;
    unsigned short *desired;

    if (!(vblank_flags & 1)) {
        return;
    }
    switch (palette_request) {
    case 1: {
        unsigned char *dirty;
        short *ids;

        vdp_control = 0x8f02;
        slot = 0;
        dirty = palette_dirty + slot;
        ids = (short *)((unsigned char *)&palette_ids
            + (short)(slot * sizeof(short)));
        do {
            if (*dirty) {
                *dirty = 0;
                vdp_control_long = ((long)slot << 21) | 0xc0000000UL;
                color = 0;
                target = *ids;
                do {
                    vdp_data = palette_bank[target].colors[color];
                    color++;
                } while (color < 16);
            }
            ids++;
            dirty++;
            slot++;
        } while (slot < 4);
        goto request_finished;
    }

    case 2: {
        unsigned char *dirty;
        struct Palette *shadow;
        struct Palette *working;
        long byte_offset;

        vdp_control = 0x8f02;
        slot = 0;
        dirty = palette_dirty + slot;
        shadow = (struct Palette *)((unsigned char *)&palette_shadow
            + (short)(byte_offset = (long)slot * sizeof(struct Palette)));
        working = (struct Palette *)((unsigned char *)&palettes
            + (short)byte_offset);
        do {
            if (*dirty) {
                *dirty = 0;
                color = 0;
                desired = working->colors + color;
                current = shadow->colors + color;
                do {
                    if (*current != *desired) {
                        SetCRAMWriteAddr(slot * 32 + color * 2);
                        vdp_data = *desired;
                        *current = *desired;
                    }
                    current++;
                    desired++;
                    color++;
                } while (color < 16);
            }
            working++;
            shadow++;
            dirty++;
            slot++;
        } while (slot < 4);
        goto request_finished;
    }

    case 3: {
        unsigned char *dirty;

        vdp_control = 0x8f02;
        target = 0;
        slot = 0;
        dirty = palette_dirty + slot;
        do {
            if (*dirty) {
                *dirty = 0;
                vdp_control_long = ((long)slot << 21) | 0xc0000000UL;
                color = 0;
                do {
                    vdp_data = target;
                    color++;
                } while (color < 16);
            }
            dirty++;
            slot++;
        } while (slot < 4);
        goto request_finished;
    }

    case 4: {
        struct Palette *working;
        short *ids;

        if (frame_counter & 1) {
            return;
        }
        vdp_control = 0x8f02;
        vdp_control_long = 0xc0000000UL;
        slot = 0;
        working = (struct Palette *)((unsigned char *)&palettes
            + (short)(slot * sizeof(struct Palette)));
        ids = (short *)((unsigned char *)&palette_ids
            + (short)(slot * sizeof(short)));
        do {
            desired = (unsigned short *)((unsigned char *)&palette_bank
                + (short)(*ids++ * sizeof(struct Palette)));
            color = 0;
            current = working->colors + color;
            do {
                vdp_data = *current;
                target = *desired++;
                if ((*current & 0x00e) < (target & 0x00e)) {
                    *current += 2;
                }
                if ((*current & 0x0e0) < (target & 0x0e0)) {
                    *current += 0x20;
                }
                if ((*current & 0xe00) < (target & 0xe00)) {
                    *current += 0x200;
                }
                current++;
                color++;
            } while (color < 16);
            working++;
            slot++;
        } while (slot < 4);
        break;
    }

    case 5: {
        struct Palette *working;

        if (frame_counter & 1) {
            return;
        }
        vdp_control = 0x8f02;
        vdp_control_long = 0xc0000000UL;
        slot = 0;
        working = (struct Palette *)((unsigned char *)&palettes
            + (short)(slot * sizeof(struct Palette)));
        do {
            color = 0;
            current = working->colors + color;
            do {
                vdp_data = *current;
                if (*current & 0x00e) {
                    *current -= 2;
                }
                if (*current & 0x0e0) {
                    *current -= 0x20;
                }
                if (*current & 0xe00) {
                    *current -= 0x200;
                }
                current++;
                color++;
            } while (color < 16);
            working++;
            slot++;
        } while (slot < 4);
        break;
    }

    case 6: {
        struct Palette *working;

        if (frame_counter & 1) {
            return;
        }
        vdp_control = 0x8f02;
        vdp_control_long = 0xc0000000UL;
        slot = 0;
        working = (struct Palette *)((unsigned char *)&palettes
            + (short)(slot * sizeof(struct Palette)));
        do {
            color = 0;
            current = working->colors + color;
            do {
                vdp_data = *current;
                if (slot != 2) {
                    if ((*current & 0x00e) < 0x00e) {
                        *current += 2;
                    }
                    if ((*current & 0x0e0) < 0x0e0) {
                        *current += 0x20;
                    }
                    if ((*current & 0xe00) < 0xe00) {
                        *current += 0x200;
                    }
                }
                current++;
                color++;
            } while (color < 16);
            working++;
            slot++;
        } while (slot < 4);
        break;
    }

    case 7:
    case 8: {
        struct Palette *working;
        short *ids;

        if (frame_counter & 1) {
            return;
        }
        vdp_control = 0x8f02;
        vdp_control_long = 0xc0000000UL;
        target = 0;
        slot = 0;
        working = (struct Palette *)((unsigned char *)&palettes
            + (short)(slot * sizeof(struct Palette)));
        ids = (short *)((unsigned char *)&palette_ids
            + (short)(slot * sizeof(short)));
        do {
            desired = (unsigned short *)((unsigned char *)&palette_bank
                + (short)(*ids++ * sizeof(struct Palette)));
            color = 0;
            current = working->colors + color;
            do {
                vdp_data = *current;
                if (slot != 2) {
                    if (palette_request != 8) {
                        target = *desired++;
                    }
                    if ((*current & 0x00e) > (target & 0x00e)) {
                        *current -= 2;
                    }
                    if ((*current & 0x0e0) > (target & 0x0e0)) {
                        *current -= 0x20;
                    }
                    if ((*current & 0xe00) > (target & 0xe00)) {
                        *current -= 0x200;
                    }
                }
                current++;
                color++;
            } while (color < 16);
            working++;
            slot++;
        } while (slot < 4);
        break;
    }

    default:
        return;
    }
    if (--palette_steps) {
        return;
    }
request_finished:
    palette_request = 0;
}
