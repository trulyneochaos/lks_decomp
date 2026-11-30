#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class O {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int v6();
};
struct P { int a; int b; };
extern "C" int fn_800BC1AC(O *, int);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" int fn_800BC1C0(O *self, P *p) {
    if (self->v6() == 0x7e && fn_800BC1AC(self, p->a) != 0) {
        p->b = p->b + 1;
    }
    return 0;
}
