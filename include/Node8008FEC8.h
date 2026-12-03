#ifndef NODE_8008FEC8_H
#define NODE_8008FEC8_H

class NodeBase8008FEC8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4();
    virtual int v5(int id);
    virtual int v6();
};
class Node8008FEC8 : public NodeBase8008FEC8 {
public:
    int unk04;
    Node8008FEC8 *next;
    int unk0c;
};

#endif
