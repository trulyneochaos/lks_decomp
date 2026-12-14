#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

class Inner801529C4 {
public:
    virtual void v0();
    virtual void v1();
    virtual int v2();
    virtual int v3();
};

extern "C" int fn_80149068(void *, int);
extern "C" void *fn_8014A978(void);
extern "C" int fn_8014B214(void *, int);
extern "C" void fn_8014A7B0(void);
extern "C" void fn_8014A688(void *);
extern "C" void fn_80149060(void *, int, int);
extern "C" int fn_8014A744(void *);
extern short lbl_8055AA38;

extern "C" void fn_801529C4(char *self)
{
    if (fn_80149068(self, 0x3f) != 0) {
        short lim;
        int v = (*(Inner801529C4 **)(self + 0x28))->v2();
        lim = lbl_8055AA38;
        int r;
        do {
            r = fn_8014B214(fn_8014A978(), (short)v);
            if (r == 0)
                return;
            fn_8014A7B0();
            fn_8014A688((void *)r);
            fn_80149060((void *)r, 0x3e, 0);
            fn_80149060((void *)r, 0x3f, 0);
            v = fn_8014A744((void *)r);
        } while (lim < (short)v);
    }
}
