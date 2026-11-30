#pragma cplusplus on
class V {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
};

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" char lbl_804A4964[];
extern "C" void __dl__FPv(void *);
extern "C" void *dtor_8029EDD0(void *, int);
extern "C" V *fn_801997D0(V *self, int flag)
{
    if (self != 0) {
        *(char **)self = lbl_804A4964;
        self->v2();
        dtor_8029EDD0(self, 0);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
