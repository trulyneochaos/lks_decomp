#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

class Obj802A4BCC {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(int, int);
    char pad[0xe0];
    int field_e4;
};

extern "C" int fn_802A3FDC(char *self);
extern "C" void *fn_801009C0(void *p);
extern "C" int fn_800FBB5C(void *p);

extern "C" void fn_802A4BCC(char *self, int arg, Obj802A4BCC *p)
{
    void *o;
    void *q;
    int r;

    if (fn_802A3FDC(self) != 0) {
        o = *(void **)(self + 0x24);
        if (o != 0 && arg == 0) {
            q = fn_801009C0(o);
            if (q != 0) {
                r = fn_800FBB5C(q);
                p->v11(p->field_e4, r);
            }
        }
    }
}
