#ifndef PARTPAL_H
#define PARTPAL_H

#include "scrpart.h"

/* Original callee writes a two-byte result through the implicit first pointer. */
extern struct FadeColor CRAMReadOneTo(long index);
extern void UpdateIntroSpinBall(long x_step, long y_step);

#endif
