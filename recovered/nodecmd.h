#ifndef NODECMD_H
#define NODECMD_H

/* Twenty-two-byte command record; the payload depends on kind. */
struct NodeCommand {
    long kind;
    void *source;
    void *dimensions;
    short destination;
    short y;
    unsigned short link;
    short count;
    short x;
};

extern short command_buffer_select;
extern short command_count_a;
extern short command_count_b;
extern struct NodeCommand commands_a[];
extern struct NodeCommand commands_b[];

#endif
