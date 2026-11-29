/* Preserve the original NEG.L result even for input 0x80000000.
 * Unsigned magnitude arithmetic wraps; signed tests/return use this target's
 * two-complement interpretation. The incoming argument is read once. */
long abs(volatile long input)
{
    register unsigned long value;

    if ((long)(value = (unsigned long)input) < 0)
        value = -value;
    return (long)value;
}
