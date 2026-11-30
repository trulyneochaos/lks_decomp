// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class NodeBase8008FEC8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int v6();
};
class Node8008FEC8 : public NodeBase8008FEC8 {
public:
    int unk04;
    Node8008FEC8 *next;
};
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
