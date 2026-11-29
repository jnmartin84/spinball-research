#include "bonus_message.h"

void FormatBonusScoreText(char *destination)
{
    char *cursor;
    long source_index;
    long destination_index;

    if (message_display_mode == 1) {
        destination[0] = 'S';
        destination[1] = 'C';
        destination[2] = 'O';
        destination[3] = 'R';
        destination[4] = 'E';
    } else {
        destination[0] = 'B';
        destination[1] = 'O';
        destination[2] = 'N';
        destination[3] = 'U';
        destination[4] = 'S';
    }
    destination[5] = '\0';
    AppendRightAlignedNumber(destination, bonus_stage_score, 2);
    last_displayed_score = bonus_stage_score;
    if (bonus_stage_type == 3) {
        source_index = 10;
        cursor = destination + source_index;
        do {
            if (*cursor++ != ' ') {
                break;
            }
            source_index++;
        } while (source_index < 40);
        destination_index = 0;
        cursor = destination + source_index;
        while (*cursor && *cursor != ' ') {
            cursor++;
            destination[destination_index++] = destination[source_index++];
        }
        source_index = 0;
        do {
            destination[destination_index++] = ' ';
            source_index++;
        } while (source_index < 20);
        destination[destination_index] = '\0';
    }
}
