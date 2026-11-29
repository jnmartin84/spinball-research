#include "idxnodes.h"

void LinkHardwareSprites(unsigned char previous, unsigned char next)
{
    indexed_nodes[previous].next = next;
    indexed_nodes[next].previous = previous;
}
