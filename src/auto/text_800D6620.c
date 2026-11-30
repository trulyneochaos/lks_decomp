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
    int pad[7];
    int f20;
};
struct P { int a; bool b; };
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" int fn_800D6620(O *self, P *p) {
    int r;
    if (self->v6() == 0x8a && p->a == self->f20) {
        r = 1;
        p->b = 1;
    } else {
        r = 0;
    }
    return r;
}
