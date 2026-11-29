/* Deliberate non-returning wait. The original four-byte function includes
 * the unreachable RTS emitted by Microtec after this infinite loop. */
void InfiniteLoop(void)
{
    for (;;) {
    }
}
