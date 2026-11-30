#pragma cplusplus on

struct Node8008FD88 {
    char unk00[8];
    Node8008FD88 *next;
};

struct ListStorage8008FD88 {
    Node8008FD88 *head;
    char unk04[4];
};

class List8008FD88 : public ListStorage8008FD88 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void remove(Node8008FD88 *node);
};

extern "C" void fn_8008FA10(int *p);
extern "C" void fn_80072A80(void *p);

extern "C" void fn_8008FD88(List8008FD88 *self)
{
    Node8008FD88 *node = self->head;

    while (node != 0) {
        Node8008FD88 *next = node->next;
        self->remove(node);
        node = next;
    }
    fn_8008FA10((int *)self);
    fn_80072A80((char *)self + 0x10);
}
