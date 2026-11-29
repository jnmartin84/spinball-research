#ifndef MESSAGE_H
#define MESSAGE_H

/* Inferred 72-byte queued-message record; effect names remain provisional. */
struct MessageEntry {
    long kind;
    long mode;
    long effect;
    short hold_frames;
    long end_effect;
    char text[40];
    long phase;
    short width;
    short center;
    short step;
    short position;
    short auxiliary;
};

extern struct MessageEntry messages[3];
extern short message_index;
extern unsigned char message_pending;
extern short message_timer;
extern short message_counter;
extern short line_width;
extern unsigned short message_color_a[];
extern unsigned short message_color_b[];
extern unsigned short message_color_c[];
extern unsigned short message_color_d[];
extern short GetTextWidth(const char *text);

#endif
