// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#include "Node8008FEC8.h"
struct List8008FEC8 { Node8008FEC8 *head; };

extern "C" Node8008FEC8 *fn_8008FEC8(List8008FEC8 *self, int id)
{
    Node8008FEC8 *node = self->head;
    while (node != 0) {
        Node8008FEC8 *next = node->next;
        if (id == node->v6()) return node;
        node = next;
    }
    return 0;
}
