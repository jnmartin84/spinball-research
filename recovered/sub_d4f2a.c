#include "scroll.h"

void ScrollLevelPlanes(void)
{
    short old_x;
    short old_y;
    unsigned char special_background;
    short column;
    short row;
    short edge;
    short next_column;
    short next_row;
    short background_y;

    if ((vblank_flags & 6) && !skip_sprite_effects) {
        next_row = 1 - command_buffer_select;
        column = (long)(old_x = displayed_scroll_x) >> 3;
        row = (long)(old_y = displayed_scroll_y) >> 3;
        special_background = current_level == 3;
        if (special_background) {
            background_y = GetShowdownBackgroundY();
        } else {
            background_y = displayed_scroll_y;
        }

        if ((displayed_scroll_x = saved_camera_x[next_row]) != old_x) {
            next_column = (long)displayed_scroll_x >> 3;
            if (next_column != column) {
                do {
                    background_map = plane_a_maps[current_level];
                    background_definitions = plane_a_definitions[current_level];
                    plane_tile_offset = 0;
                    if (next_column < column) {
                        edge = --column;
                    } else {
                        edge = ++column + 40;
                    }
                    DrawMapColumn(edge, (long)displayed_scroll_y >> 3, 0xc000);
                    background_map = plane_b_maps[current_level];
                    background_definitions = plane_b_definitions[current_level];
                    plane_tile_offset = *level_tile_art_a[current_level];
                    DrawMapColumn(edge, (long)background_y >> 3, 0xe000);
                } while (next_column != column);
            }
        } else {
            next_column = (long)displayed_scroll_x >> 3;
        }

        if ((displayed_scroll_y = saved_camera_y[next_row]) != old_y) {
            next_row = (long)displayed_scroll_y >> 3;
            if (next_row != row) {
                do {
                    background_map = plane_a_maps[current_level];
                    background_definitions = plane_a_definitions[current_level];
                    plane_tile_offset = 0;
                    if (next_row < row) {
                        edge = --row;
                    } else {
                        edge = ++row + 28;
                    }
                    DrawMapRow(next_column, edge, 0xc000);
                    if (!special_background) {
                        background_map = plane_b_maps[current_level];
                        background_definitions = plane_b_definitions[current_level];
                        plane_tile_offset = *level_tile_art_a[current_level];
                        DrawMapRow(next_column, edge, 0xe000);
                    }
                } while (next_row != row);
            }
        }

        if (special_background) {
            row = (long)background_y >> 3;
            next_row = (long)(background_y = GetShowdownBackgroundY()) >> 3;
            background_map = level3_background_map;
            background_definitions = level3_background_definitions;
            plane_tile_offset = level3_tile_count;
            if (next_row < row) {
                do {
                    DrawMapRow(next_column, --row, 0xe000);
                } while (next_row < row);
            } else if (next_row > row) {
                do {
                    edge = ++row + 28;
                    DrawMapRow(next_column, edge, 0xe000);
                } while (next_row > row);
            }
        }

        if (old_x != displayed_scroll_x) {
            vdp_control = 0x8f02;
            /* The scroll-table address is set on the first pass. Keeping this
               backedge until MCC68K's late pass keeps the argument cleanup. */
            for (;;) {
                SetVRAMWriteAddr(0xfc00);
                break;
            }
            vdp_data = (edge = -displayed_scroll_x);
            vdp_data = edge;
        }
        if (old_y != displayed_scroll_y) {
            if (old_x == displayed_scroll_x) {
                vdp_control = 0x8f02;
            }
            *(volatile unsigned long *)&vdp_control = 0x40000010;
            vdp_data = displayed_scroll_y;
            vdp_data = special_background ? background_y : displayed_scroll_y;
        }
    }
}
