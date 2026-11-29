#ifndef FADE_H
#define FADE_H

/* Two-byte channel layout inferred from the original nibble accesses. */
struct FadeColor {
    unsigned short unused : 4;
    unsigned short blue : 4;
    unsigned short green : 4;
    unsigned short red : 4;
};

extern void WaitForVBlank(void);
extern void ReadPalette(long first, long count, struct FadeColor *colors);
extern void LoadPaletteTo(long first, long count, const struct FadeColor *colors);
extern void *FillMemory(void *destination, long value, unsigned long bytes);

#endif
