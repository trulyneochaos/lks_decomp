// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#include "Node8008FEC8.h"

struct ListStorage8008FA1C {
    Node8008FEC8 *head;
    void *unk04;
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
