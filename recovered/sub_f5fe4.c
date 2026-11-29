/* Preserve the caller's complete SR around the Z80 transaction.
 * The SR word is the only manual stack storage. There are no C parameters
 * or automatic objects; native output must verify that all generated stack
 * references remain valid while the SR word is pushed.
 */
extern void StopZ80AndWait(void);
extern void TurnOffZ80BusReq(void);
extern volatile unsigned char gems_dma_flag;

void GEMSEndDMA(void)
{
    asm(void, " move.w SR,-(sp)", " ori.w #$0700,SR");
    StopZ80AndWait();
    gems_dma_flag = 0;
    TurnOffZ80BusReq();
    asm(void, " move.w (sp)+,SR");
}
