// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).




#pragma cplusplus on

class Node80090208 {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot2C(int, int);

    int unk04;

    __attribute__((used)) Node80090208 *next;
};

struct List80090208 {
    Node80090208 *head;
    Node80090208 *cursor;
};

#pragma cplusplus reset

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_80090208(List80090208 *self, int arg1, int arg2)
{
    Node80090208 *node;

    self->cursor = self->head;
    for (;;) {
        node = self->cursor;
        if (node == 0)
            node = 0;
        else
            self->cursor = node->next;
        if (node == 0)
            break;
        node->slot2C(arg1, arg2);
    }
    self->cursor = 0;
}
#pragma global_optimizer reset
#pragma cplusplus reset
