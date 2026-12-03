// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_8048BCA0[];
class Q80316460 {
public:
    virtual int v1(void *);
    virtual int v2(void *);
    virtual int v3(void *);
    virtual int v4(void *);
    virtual int v5(void *);
    virtual int v6(void *);
    virtual int v7(void *);
    virtual int v8(void *);
    virtual int v9(void *);
    virtual int v10(void *);
    virtual int v11(void *);
    virtual int v12(void *);
    virtual int v13(int);
};
class Q80316460B {
public:
    virtual int v0(void *);
    virtual int v1(void *);
};

extern "C" int fn_80316460(Q80316460 *self, Q80316460B *arg)
{
    int ok = 0;
    Q80316460B *p;
    void *tmp;
    if (arg != 0) {
        tmp = lbl_8048BCA0;
        if (arg->v1(&tmp) != 0) {
            ok = 1;
        }
    }
    p = 0;
    if (ok) {
        p = arg;
    }
    if (p != 0) {
        if (self->v13(*(int *)((char *)p + 0xe8)) != 0) {
            ok = 1;
        }
    }
    return ok;
}
