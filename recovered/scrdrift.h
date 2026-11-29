#ifndef SCRDRIFT_H
#define SCRDRIFT_H

#include "scrspr.h"

#include "screenpos.h"

/* These original callers preserve the complete random return register. */
extern long RandomRange(long first, long last);
extern long screen_drift_handles[];
extern const struct ScreenAttributes screen_drift_attributes;
extern const void *screen_drift_frames[3];

#endif
