#ifndef MESSAGE_CONTROLLER_H
#define MESSAGE_CONTROLLER_H

#include "player.h"
#include "sound.h"
#include "message_text.h"

#define SELECTED_PLAYER ((struct Player *)((unsigned char *)players + \
    (short)(current_player * sizeof(struct Player))))

/* Names and these partial data layouts are inferred from original accesses. */
extern const char message_trigger_prefix[9];
extern short message_last_id;
extern signed char total_emeralds[4];
extern signed char score_multiplier;
extern signed char lava_right_multiplier;
extern signed char power_chamber_right_hits;
extern signed char power_chamber_left_hits;
extern short loop_bonus_a_count;
extern short showdown_multiplier;
extern unsigned short left_eruption_timer;
extern unsigned short right_eruption_timer;
extern unsigned short message_robotnik_hits;
extern unsigned short message_robotnik_remaining;

long ShowMessage(long kind, long mode, long effect, short hold_frames,
              long end_effect, const char *text);
void ClearMessages(void);
void FormatNumberWithCommas(char *destination, long value);
void *memcpy(void *destination, const void *source, unsigned long size);
void sprintf(char *buffer, const char *format, ...);
void NewLife(long points);

#endif
