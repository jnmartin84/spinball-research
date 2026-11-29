#include "idxnodes.h"
#include "nodecmd.h"

void FreeHardwareSprite(unsigned char index)
{
    struct IndexedNode *node;
    struct NodeCommand *command;

    node = (struct IndexedNode *)((unsigned char *)&indexed_nodes
                                 + (short)(index * sizeof(struct IndexedNode)));
    LinkHardwareSprites(node->previous, node->next);
    if (!node->next) {
        last_node = node->previous;
    }
    if (command_buffer_select) {
        command = (struct NodeCommand *)((unsigned char *)&commands_a
                  + (short)(command_count_a++ * sizeof(struct NodeCommand)));
    } else {
        command = (struct NodeCommand *)((unsigned char *)&commands_b
                  + (short)(command_count_b++ * sizeof(struct NodeCommand)));
    }
    command->kind = 2;
    command->destination = index * sizeof(struct IndexedNode) - 0x7fc;
    command->count = 0;
    node->active = 0;
    node->next = 0;
    node->free_next = free_node;
    free_node = index;
}
