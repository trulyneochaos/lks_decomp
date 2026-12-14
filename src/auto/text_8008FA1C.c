// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#include "Node8008FEC8.h"

struct ListStorage8008FA1C {
    Node8008FEC8 *head;
    void *unk04;
};

struct NodeStorage8008FEC8 {
    void *vtable;
    Node8008FEC8 *next;
};

class Node8008FA1C : public NodeStorage8008FEC8 {
public:
    int unk08;
    unsigned int flags;
    virtual void v0();
    virtual void v1();
    virtual void v1b();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int check(int id);
};

class List8008FA1C : public ListStorage8008FA1C {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(Node8008FEC8 *node);
    virtual void slot4();
    virtual void slot5(Node8008FEC8 *node);
};

extern "C" void fn_8008FA1C(List8008FA1C *self, int id)
{
    Node8008FA1C *node = (Node8008FA1C *)self->head;
    while (node != 0) {
        Node8008FA1C *next = (Node8008FA1C *)node->next;
        if ((node->flags & 0x8000) == 0) {
            int r = node->check(id);
            if (r == 0) return;
            if (r == 2) {
            } else if (r == 1) {
                self->slot3((Node8008FEC8 *)node);
            }
        }
        node = next;
    }
}
