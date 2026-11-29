/* Request the Z80 bus, then poll bit zero of its high byte. */
extern volatile unsigned short z80_bus_request;

void StopZ80AndWait(void)
{
    z80_bus_request = 0x0100;
    while (*(volatile unsigned char *)&z80_bus_request & 1) {
    }
}
