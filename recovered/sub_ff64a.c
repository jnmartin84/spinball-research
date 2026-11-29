#include "scores.h"

extern const char default_high_score_label[];
extern char *strcpy(char *destination, const char *source);
extern void AppendRightAlignedNumber(char *destination, long value, short margin);

void FormatHighScoreEntry(char *destination, volatile short index)
{
    struct HighScore *entry;

    entry = (struct HighScore *)((unsigned char *)&high_scores
        + (short)(index * sizeof(struct HighScore)));
    if (entry->player < 0) {
        strcpy(destination, default_high_score_label);
    } else {
        destination[0] = 'P';
        destination[1] = 'L';
        destination[2] = (unsigned char)entry->player + '1';
        destination[3] = '\0';
    }
    AppendRightAlignedNumber(destination, entry->score, 1);
}
