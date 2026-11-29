/* D67DA..D67E8 CPU division interface; source names are inferred.
 * MULS is ordinary signed 16-by-16 multiplication, with an exact long result.
 * DIVS returns remainder:quotient packed in D0, leaves the dividend on quotient
 * overflow, and raises the CPU divide-by-zero exception. Ordinary C division
 * does not express that interface. Keep only that CPU operation and its input
 * binding in assembly. This unit is compiled with -Mr5: the late register
 * pass then binds product to D0, the asm result register, so it depends on
 * that setting (units.json).
 * The short C return agrees with the existing caller declaration. The exact
 * machine result also retains the original upper D0 remainder/overflow bits.
 */
short MultiplyDivide(short x, short y, short divisor)
{
    register long product = (long)x * y;

    return asm(short, " divs.w `divisor`,`product`");
}
