#pragma cplusplus on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

class Obj8031C43C {
public:
    virtual void v0(); virtual void v1(int, int, void *);
};

typedef struct {
    void *vptr;
    char pad[0xe4];
    Obj8031C43C *obj;
} Self8031C43C;

extern char lbl_804AEDD8[];
extern void dtor_80320314(void *, int);
extern "C" void *fn_8031C43C(void *self)
{
    Obj8031C43C *o;

    if (self != 0) {
        *(void **)self = lbl_804AEDD8;
        o = *(Obj8031C43C **)((char *)self + 0xe8);
        if (o != 0) {
            o->v1(0x10003, 0, self);
        }
        dtor_80320314(self, 0);
    }
    return self;
}
