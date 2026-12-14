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
    virtual void slot28();
    virtual void slot2C(int, int);

    int unk04;
    Node80090208 *next;
};

struct List80090208 {
    Node80090208 *head;
    Node80090208 *cursor;
};

#pragma cplusplus reset

#pragma global_optimizer off
void fn_80090208(void **self, void *arg1, void *arg2)
{
    void **node;
    self[1] = self[0];
    for (;;) {
        node = self[1];
        if (node == 0)
            node = 0;
        else
            self[1] = node[2];
        if (node == 0)
            break;
        ((void (**)(void *, void *, void *))node[0])[10](node, arg1, arg2);
    }
    self[1] = 0;
}
#pragma global_optimizer reset
