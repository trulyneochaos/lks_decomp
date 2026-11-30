#pragma cplusplus on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

class Obj8031C43C {
public:
    virtual void v0(); virtual void v1(int, int, void *);
};

extern char lbl_804AEDD8[];
extern void dtor_80320314(void *, int);
void *fn_8031C43C(void *self)
{
    int *o;

    if (self != 0) {
        o = *(int **)((char *)self + 0xe8);
        *(void **)self = lbl_804AEDD8;
        if (o != 0) {
            ((void (*)(int *, int, int, void *))(*(void ***)o)[3])(o, 0x10003, 0, self);
        }
        dtor_80320314(self, 0);
    }
    return self;
}
