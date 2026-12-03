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
    virtual void slot3();
    virtual void slot4();
    virtual void slot5(Node8008FEC8 *node);
};

extern "C" void fn_8008FACC(void **self)
{
    void **node = (void **)self[0];
    while (node != 0) {
        void **next = (void **)node[2];
        if (((int (**)(void **))node[0])[6](node) != 0) {
            ((void (**)(void **, void **))self[2])[5](self, node);
        }
        node = next;
    }
    self[1] = 0;
}
