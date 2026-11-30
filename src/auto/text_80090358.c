// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Node {
public:
    virtual void n0(); virtual void n1(); virtual void n2();
};

struct VBase { char pad[0x20]; };
class Holder : public VBase {
public:
    virtual void h0(); virtual void h1(); virtual void h2();
    virtual void Add(Node *);
};

extern "C" void fn_8008FC18(void *);

extern "C" void fn_80090358(char *self, Node *n)
{
    if (n != 0) {
        fn_8008FC18(self);
        n->n2();
        if (n != 0) {
            ((Holder *)(self + 0x10))->Add(n);
        }
    }
}
