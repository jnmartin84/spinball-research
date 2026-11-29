/* Arithmetic helpers (original 0xD6810-0xD6B87): fixed-point multiplies,
 * sine/cosine, ratio, random numbers, distance and angle. Several return
 * the 68000's whole D0, including bits the C declaration does not show;
 * callers that use the full long see the same values as the original. */
#include "sb_native.h"

#define SINE_TABLE 0x0c02b6u      /* 257 words, a quarter wave */
#define ARCTANGENT_TABLE 0x0c04b8u /* 257 words, 0..0x2000 */
#define RANDOM_SEED 0xff001eu     /* long */
#define HV_COUNTER 0xc00008u

/* 0xD6810: value * scale / 16384 by magnitude, with the sign of both; the
 * low partial product is truncated to its upper half first. */
int32_t sb_MulFixed14(int32_t value, uint32_t scale_slot)
{
    const int16_t scale = (int16_t)scale_slot;

    uint32_t magnitude = value < 0 ? (uint32_t)-value : (uint32_t)value;
    uint32_t factor = (uint16_t)(scale < 0 ? -scale : scale);
    uint32_t low = ((magnitude & 0xffffu) * factor) << 2;
    uint32_t result = (((magnitude >> 16) * factor) << 2) + (low >> 16);

    if ((int16_t)(scale ^ (int16_t)((uint32_t)value >> 16)) < 0) {
        result = (uint32_t)-(int32_t)result;
    }
    return (int32_t)result;
}

/* 0xD684A: x * y / 65536 by magnitude, without the low x low product. */
int32_t sb_MulFixed16(int32_t x, int32_t y)
{
    uint32_t a = x < 0 ? (uint32_t)-x : (uint32_t)x;
    uint32_t b = y < 0 ? (uint32_t)-y : (uint32_t)y;
    uint32_t a_low = a & 0xffffu;
    uint32_t a_high = a >> 16;
    uint32_t b_low = b & 0xffffu;
    uint32_t b_high = b >> 16;
    uint32_t result = a_low * b_high + b_low * a_high + ((a_high * b_high) << 16);

    if ((x ^ y) < 0) {
        result = (uint32_t)-(int32_t)result;
    }
    return (int32_t)result;
}

/* 0xD6918: sine of a 16-bit angle (0x4000 = 90 degrees), interpolated
 * between quarter-wave table entries. */
uint32_t sb_Sine(uint32_t angle_slot)
{
    const int16_t angle = (int16_t)angle_slot;

    uint16_t reduced = (uint16_t)angle;
    uint16_t quadrant = (uint16_t)angle & 0xc000u;
    uint32_t entry;
    uint16_t value;
    uint16_t step;

    if (quadrant == 0x4000u) {
        reduced = (uint16_t)(0x8000u - (uint16_t)angle);
    } else if (quadrant == 0x8000u) {
        reduced = (uint16_t)((uint16_t)angle - 0x8000u);
    } else if (quadrant == 0xc000u) {
        reduced = (uint16_t)(0u - (uint16_t)angle);
    }

    entry = SINE_TABLE + (uint32_t)(reduced >> 6) * 2;
    value = sb_read16(entry);
    step = (uint16_t)(sb_read16(entry + 2) - value);
    value = (uint16_t)(value + (((uint32_t)step * (reduced & 0x3fu)) >> 6));
    if (quadrant & 0x8000u) {
        value = (uint16_t)-value;
    }
    return (int16_t)value;
}

/* 0xD6912: cosine, the sine a quarter turn later. */
uint32_t sb_Cosine(uint32_t angle_slot)
{
    const int16_t angle = (int16_t)angle_slot;

    return sb_Sine((int16_t)(angle + 0x4000));
}

/* 0xD697C: numerator / denominator as a fraction with 0x4000 = 1, for
 * |numerator| < |denominator|; otherwise +-0x4000 by the signs. */
uint32_t sb_FixedRatio(uint32_t numerator_slot, uint32_t denominator_slot)
{
    const int16_t numerator = (int16_t)numerator_slot;
    const int16_t denominator = (int16_t)denominator_slot;

    int16_t top = numerator < 0 ? (int16_t)-numerator : numerator;
    int16_t bottom = denominator < 0 ? (int16_t)-denominator : denominator;

    if (top >= bottom) {
        return (numerator ^ denominator) < 0 ? -0x4000 : 0x4000;
    }
    return (int16_t)sb_divs_w((int32_t)((uint32_t)(uint16_t)numerator << 16) >> 2, denominator);
}

/* 0xD69B6: 32-bit shift-register generator. Each of 16 steps shifts in
 * bit 30 XOR bit 2. A zero seed is replaced by the H/V counter. */
uint32_t sb_RandomNext(void)
{
    uint32_t seed = sb_read32(RANDOM_SEED);
    int step;

    if (seed == 0) {
        seed = (uint32_t)sb_read16(HV_COUNTER) << 16;
        seed |= sb_read16(HV_COUNTER);
    }
    for (step = 0; step < 16; step++) {
        uint32_t feedback = ((seed >> 30) ^ (seed >> 2)) & 1u;

        seed = (seed << 1) | feedback;
    }
    sb_write32(RANDOM_SEED, seed);
    return seed;
}

/* 0xD69E4: random number from first to last. The upper word of the result
 * is the low half of the scaling product, as the original leaves it. */
int32_t sb_RandomRange(int32_t first, int32_t last)
{
    uint32_t random = sb_RandomNext();
    uint16_t range = (uint16_t)((uint16_t)last - (uint16_t)first + 1);
    uint32_t product = (random & 0xffffu) * range;
    uint16_t value = (uint16_t)((product >> 16) + (uint16_t)first);

    return (int32_t)(((product & 0xffffu) << 16) | value);
}

/* 0xD69FA: random number below limit (in the low word, as above). */
int32_t sb_RandomBelow(uint32_t limit_slot)
{
    const int16_t limit = (int16_t)limit_slot;

    uint32_t product = (sb_RandomNext() & 0xffffu) * (uint16_t)limit;

    return (int32_t)((product << 16) | (product >> 16));
}

/* 0xD6A0E: approximate length of (x, y):
 * big + small^2 / (2 big) - 3/8 of (small^2 / (2 big))^2 / big. */
uint32_t sb_ApproxLength(uint32_t x_slot, uint32_t y_slot)
{
    const int16_t x = (int16_t)x_slot;
    const int16_t y = (int16_t)y_slot;

    uint16_t big = (uint16_t)(x < 0 ? -x : x);
    uint16_t small = (uint16_t)(y < 0 ? -y : y);
    uint16_t half_term;
    uint16_t correction;
    int16_t length;

    if ((int16_t)big < (int16_t)small) {
        uint16_t swap = big;

        big = small;
        small = swap;
    }
    if (small == 0) {
        return (int16_t)big;
    }

    half_term = (uint16_t)((uint16_t)(sb_divu_w((uint32_t)small * small, big)) >> 1);
    length = (int16_t)(big + half_term);
    if (length < 0) {
        return 0x7fff;
    }
    correction = (uint16_t)sb_divu_w((uint32_t)half_term * half_term, big);
    correction = (uint16_t)((uint16_t)(correction * 3) >> 3);
    return (int16_t)(length - correction);
}

/* 0xD6ADA: angle of the vector (x, y) as a 16-bit angle, from an
 * arctangent table, after scaling both to at most 0x8000. */
uint32_t sb_ArcTangent(int32_t y, int32_t x)
{
    uint32_t across = x < 0 ? (uint32_t)-x : (uint32_t)x;
    uint32_t up = y < 0 ? (uint32_t)-y : (uint32_t)y;
    uint32_t limit = 0x8000u;
    int shift = 0;
    bool steep = false;
    uint16_t angle;

    while (across > limit || up > limit) {
        limit <<= 1;
        shift++;
    }
    if (shift > 0) {
        uint32_t half = 1u << (shift - 1);

        across = (across + half) >> shift;
        up = (up + half) >> shift;
    }
    if ((across | up) == 0) {
        return 0;
    }

    if (up >= across) {
        uint32_t swap = across;

        across = up;
        up = swap;
        steep = true;
    }

    {
        uint16_t ratio = (uint16_t)sb_divu_w(((up & 0xffffu) << 16) >> 1, (uint16_t)across);

        if (ratio >= 0x8000u) {
            angle = 0x2000;
        } else {
            uint32_t entry = ARCTANGENT_TABLE + (uint32_t)(ratio >> 7) * 2;
            uint16_t step = (uint16_t)(sb_read16(entry + 2) - sb_read16(entry));

            angle = (uint16_t)(sb_read16(entry) + ((((uint32_t)(ratio & 0x7fu) * step) + 0x40) >> 7));
        }
    }

    if (steep) {
        angle = (uint16_t)(0x4000u - angle);
    }
    if ((x ^ y) < 0) {
        angle = (uint16_t)-angle;
    }
    if (x < 0) {
        angle = (uint16_t)(angle - 0x8000u);
    }
    return (int16_t)angle;
}
