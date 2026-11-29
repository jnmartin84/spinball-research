#ifndef FRAMEWAIT_H
#define FRAMEWAIT_H

extern unsigned short frame_counter;
extern volatile unsigned char raw_controller_input;

#define FRAME_COUNTER (*(volatile unsigned short *)&frame_counter)

#endif
