// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#include "Node8008FEC8.h"

struct ListStorage8008FACC {
    Node8008FEC8 *head;
    void *unk04;
};

class List8008FACC : public ListStorage8008FACC {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(Node8008FEC8 *node);
    virtual void slot4();
    virtual void slot5(Node8008FEC8 *node);
};

extern "C" void fn_8008FACC(List8008FACC *self)
{
    Node8008FEC8 *node = self->head;
    while (node != 0) {
        Node8008FEC8 *next = node->next;
        if (node->v6() != 0) {
            self->slot5(node);
        }
        node = next;
    }
    self->unk04 = 0;
}
