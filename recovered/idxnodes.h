#ifndef INDEXED_NODES_H
#define INDEXED_NODES_H

/* Eight-byte records shared by the adjacent allocation/release routines. */
struct IndexedNode {
    unsigned char active;
    unsigned char previous;
    short priority;
    unsigned char dimensions;
    unsigned char next;
    unsigned char free_next;
    unsigned char unknown_07;
};

extern struct IndexedNode indexed_nodes[256];

extern unsigned char free_node;
extern unsigned char last_node;

void LinkHardwareSprites(unsigned char previous, unsigned char next);
unsigned char AllocHardwareSprite(void);
void FreeHardwareSprite(unsigned char index);

#endif
