#ifndef BONUS_MESSAGE_H
#define BONUS_MESSAGE_H

#include "player.h"
#include "sound.h"
#include "message.h"

/* Views that keep the original addressing. BonusMarker steps 128 bytes (four
 * BonusObjects) through bonus_corner_objects; BonusVelocity starts at
 * bonus_all_motion[0].velocity_x and steps one 28-byte BonusMotion. */
struct BonusMarker {
    unsigned char unknown_00[8];
    short x;
    short y;
    unsigned char unknown_0c[116];
};

struct BonusVelocity {
    long value;
    unsigned char unknown_04[24];
};

extern struct BonusMarker bonus_corner_eyes[2];
extern struct Sprite *bonus_tracked_sprite;
extern struct BonusVelocity bonus_velocities[];
extern long bonus_ball_count;
extern short bonus_shake_phase;
extern short bonus_shake_offset;
extern short bonus_stage_type;
extern short message_display_mode;
extern long bonus_stage_score;
extern long last_displayed_score;

long RandomNext(void);
void AppendRightAlignedNumber(char *destination, long value, short margin);
void FormatBonusScoreText(char *destination);

#endif
