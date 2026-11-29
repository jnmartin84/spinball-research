extern long palette_request;
void InitVDPRegisters(void);
void ResetSpriteSystem(void);

/* D8558..D856A. Hardware setup remains in the original SR-aware callee. */
void ResetVideoAndSprites(void)
{
    palette_request = 0;
    InitVDPRegisters();
    ResetSpriteSystem();
}
