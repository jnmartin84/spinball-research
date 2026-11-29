/* Clear requested bits from the forced-held button mask. */
extern volatile unsigned long forced_buttons;

void ForceUnholdButton(long mask)
{
    forced_buttons &= ~mask;
}
