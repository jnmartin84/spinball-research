/* The interrupt clears this RAM byte. Poll through a volatile access,
 * then complement the byte. Access qualification is inferred. */
extern unsigned char vblank_wait_flag;

void WaitForVBlank(void)
{
    while (*(volatile unsigned char *)&vblank_wait_flag) {
    }
    vblank_wait_flag = ~vblank_wait_flag;
}
