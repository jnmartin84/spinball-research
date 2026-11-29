#ifndef DRIFTPAL_H
#define DRIFTPAL_H

#include "scrspr.h"
#include "fade.h"

extern long screen_drift_handles[];
extern const struct ScreenAttributes screen_drift_attributes;

extern void ScrollDriftSprites(long x_step, long y_step);

#endif
