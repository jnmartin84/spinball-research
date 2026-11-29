extern short row_indices[];
extern short row_data[];
extern unsigned short row_buffer[];
extern short line_width;
/* Preserve each of the original three word reads. */
extern volatile short tile_base;

void FillMessageRowWithGlyph(unsigned char index)
{
    register short i = 0;
    short first_value = row_indices[index];
    register short *first;
    register short *second;
    register short *third;
    short *data;
    short *second_data;
    short *third_data;
    short second_value;
    short third_value;

    first = (short *)((unsigned char *)row_buffer
        + (short)(i * sizeof(short)));
    second = first + line_width;
    third = second + line_width;
    data = row_data + first_value;
    second_data = data + 4;
    third_data = data + 8;

    first_value = *data + tile_base;
    second_value = *second_data + tile_base;
    third_value = *third_data + tile_base;

    for (; i < line_width; i++) {
        *first++ = first_value;
        *second++ = second_value;
        *third++ = third_value;
    }
}
