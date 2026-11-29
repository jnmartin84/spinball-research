/* The byte's meaning is not established; preserve its original width. */
extern unsigned char unused_display_byte;
extern short command_buffer_select;
void ResetVideoAndSprites(void);

void ResetDisplay(void)
{
    unused_display_byte = 0;
    command_buffer_select = 0;
    ResetVideoAndSprites();
}
