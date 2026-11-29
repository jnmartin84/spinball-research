#include "scores.h"
#include "player.h"

short InsertHighScore(register struct Player *player)
{
    short index;
    short rank;
    short r_hand;
    register long *cursor;
    register struct HighScore *destination;
    struct HighScore *entry;

    index = 0;
    cursor = (long *)((unsigned char *)&high_scores + 2
        + (short)(index * sizeof(struct HighScore)));
    do {
        if (player->score >= *cursor) {
            rank = 4;
            /* The search cursor now reads complete records for the shift. */
            cursor = (long *)((unsigned char *)&high_scores
                + (short)(rank * sizeof(struct HighScore))
                - sizeof(struct HighScore));
            destination = (struct HighScore *)((unsigned char *)&high_scores
                + (short)((r_hand = rank, rank = r_hand, rank) * sizeof(struct HighScore)));
            while (rank > index) {
                *destination = *(struct HighScore *)cursor;
                destination--;
                cursor = (long *)((unsigned long)cursor - sizeof(struct HighScore));
                rank--;
            }
            (entry = (struct HighScore *)((unsigned char *)&high_scores
                + (short)(index * sizeof(struct HighScore))))->score = player->score;
            entry->player = player - players;
            return index;
        }
        /* Step between score fields through the target address value,
         * rather than beyond the current long subobject. */
        cursor = (long *)((unsigned long)cursor + sizeof(struct HighScore));
        index++;
    } while (index < 5);
    return -1;
}
