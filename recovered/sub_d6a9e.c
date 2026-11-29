/* Rounded integer square root, including the original remainder comparison. */
unsigned long SquareRoot(register unsigned long remainder)
{
    unsigned long root;
    unsigned long next_root;
    register unsigned long trial;
    register unsigned long bit;
    unsigned long next_bit;

    root = 0;
    next_bit = 0x40000000UL;
    do {
        bit = next_bit;
        trial = root + bit;
        next_root = root >> 1;
        if (trial <= remainder) {
            remainder -= trial;
            next_root += bit;
        }
        root = next_root;
    } while ((next_bit = bit >> 2) != 0);
    if (root < remainder) {
        root++;
    }
    return root;
}
