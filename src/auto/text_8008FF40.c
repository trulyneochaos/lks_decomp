// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#include "Node8008FEC8.h"

struct ListStorage8008FF40 {
    Node8008FEC8 *head;
    void *unk04;
};

class List8008FF40 : public ListStorage8008FF40 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(Node8008FEC8 *node);
    virtual void slot4();
    virtual void slot5(Node8008FEC8 *node);
};

struct Entry8008FF40 {
    int unk00;
    int unk04;
    int *unk08;
    int unk0c;
};

extern "C" int fn_8008FF40(List8008FF40 *self, int id, Entry8008FF40 *entry)
{
    Node8008FEC8 *node = self->head;
    while (node != 0) {
        Node8008FEC8 *next = node->next;
        if (node->v6() == id) {
            if (entry->unk08 != 0 && (unsigned)entry->unk04 < (unsigned)entry->unk00) {
                entry->unk08[entry->unk04] = *(int *)((char *)node + 12);
            }
            entry->unk04 = entry->unk04 + 1;
        }
        node = next;
    }
    return entry->unk04;
}
