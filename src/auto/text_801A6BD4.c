// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};

extern "C" char lbl_804A5098[];
extern "C" void __dl__FPv(void *);
extern "C" void *dtor_8029EDD0(void *, int);
extern "C" void *dtor_801C4224(void *, int);
extern "C" V *fn_801A6BD4(V *self, int flag)
{
    if (self != 0) {
        *(char **)self = lbl_804A5098;
        self->v2();
        if (self != 0) {
            dtor_801C4224((char *)self + 0x7c, -1);
            dtor_8029EDD0(self, 0);
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
