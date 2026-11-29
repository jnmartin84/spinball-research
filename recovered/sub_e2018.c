#include "levelobj.h"

extern void sprintf(char *output, const char *format, ...);
extern const char countdown_format[];
extern void ClearMessages(void);
extern long ShowMessage(long kind, long mode, long effect, short hold_frames,
                     long end_effect, const char *text);

void ShowCountdownMessage(struct LevelObject *object)
{
    char text[20];

    object->state_0c = 0;
    sprintf(text, countdown_format, (long)(signed char)object->state_09);
    ClearMessages();
    ShowMessage(6, 0, 5, 120, 6, text);
}
