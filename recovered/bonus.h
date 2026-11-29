#ifndef BONUS_H
#define BONUS_H

#include "demomenu.h"

/* Preserve the original signed word offset for player rotation. */
#define PLAYER_AT(index) ((struct Player *)((unsigned char *)players + \
    (short)((index) * sizeof(struct Player))))

extern long bonus_total;
extern unsigned char message_pending;
extern const char time_bonus_text[];
extern const char ring_bonus_text[12];
extern const char jackpot_bonus_text[];
extern const char ball_bonus_text[];
extern const char player_total_text[12];
extern const char *loop_bonus_names_a[4];
extern const char *loop_bonus_names_b[4];

char *strcpy(char *destination, const char *source);
void *memcpy(void *destination, const void *source, unsigned long size);
void NewLife(long points);
void FormatNumberWithCommas(char *destination, long value);
void AppendRightAlignedNumber(char *destination, long value, short margin);
void ClearMessages(void);
unsigned char PlayBonusStage(short level);
void RunCutsceneScreen(long mode);
void PlayEndingSequence(void);
short InsertHighScore(struct Player *player);

#endif
