/* Release the Z80 bus request with the original word access. */
extern volatile unsigned short z80_bus_request;

void TurnOffZ80BusReq(void)
{
    z80_bus_request = 0;
}
