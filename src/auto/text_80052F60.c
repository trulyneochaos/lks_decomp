// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma cplusplus on
#include "Node8008FEC8.h"

struct ListStorage80052F60 {
    Node8008FEC8 *head;
    void *unk04;
};

class List80052F60 : public ListStorage80052F60 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(Node8008FEC8 *node);
    virtual void slot4();
    virtual void slot5(Node8008FEC8 *node);
};

extern "C" int fn_8008FE10(List80052F60 *self, int id, Node8008FEC8 *node);
