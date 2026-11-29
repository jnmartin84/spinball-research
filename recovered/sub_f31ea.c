extern unsigned char screen_vblank_mode;

void SetScreenVBlankMode(long enabled)
{
    screen_vblank_mode = enabled ? 255 : 0;
}
