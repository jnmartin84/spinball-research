#include "msgvideo.h"
#include "palettes.h"

/* The original keeps both arguments across ClearRAMBlock in D2/D3.
 * Explicit storage preference admits both parameters under the established
 * local allocator, retaining the same short interface and operations.
 */
void SetMessageDisplayArea(register short width, register short address)
{
    ClearRAMBlock(message_aux_buffer, 120);
    line_width = width;
    message_cell_count = width * 3;
    message_vram_address = address;
    ClearMessages();
}
