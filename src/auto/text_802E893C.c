// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
class V {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    int pad[0x23];
    void *f90;
};
extern "C" void dtor_801937A0(void *p, int flag);
extern "C" void __dl__FPv(void *p);
extern "C" void *lbl_804AD7C8[];

void *fn_802E893C(void **p, int f)
{
    if (p != 0) {
        void **vt = lbl_804AD7C8;
        void (*fn)(void *) = (void (*)(void *))vt[4];
        p[0] = vt;
        p[0x24] = (char *)vt + 0x24;
        fn(p);
        dtor_801937A0(p, 0);
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
