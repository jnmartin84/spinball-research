/* D84F2..D8558. VDP word writes retain original order.
 * SR writes deliberately set2700 then2500, not an incoming-mask restore.
 * Inline assembly is limited to SR access; all hardware stores are C.
 */
extern void ClearVideoMemory(void);
extern volatile unsigned short vdp_control;

void InitVDPRegisters(void)
{
    register volatile unsigned short *port = &vdp_control;

    asm(void, " move.w #$2700,SR");
    *port = 0x8004;
    *port = 0x8104;
    *port = 0x8230;
    *port = 0x8334;
    *port = 0x8407;
    *port = 0x857c;
    *port = 0x8600;
    *port = 0x8700;
    *port = 0x8800;
    *port = 0x8900;
    *port = 0x8a00;
    *port = 0x8b00;
    *port = 0x8c81;
    *port = 0x8d3f;
    *port = 0x8e00;
    *port = 0x9001;
    *port = 0x9100;
    *port = 0x9203;
    ClearVideoMemory();
    *port = 0x8164;
    asm(void, " move.w #$2500,SR");
}
