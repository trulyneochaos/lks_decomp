// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Inner {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32();
    virtual int v33();
    virtual int v34();
    virtual int v35();
};
struct Outer {
    char pad[0x10];
    Inner *inner;
};
extern Outer **lbl_80557778;
extern "C" int fn_800E7780(void);
extern "C" void fn_80181410(void *, void *);

extern "C" int fn_801DF61C(int *p, int n)
{
    int a;
    int b;
    int ok;
    a = (*lbl_80557778)->inner->v33();
    b = fn_800E7780();
    ok = 0;
    if ((p[0] == 3) && (p[1] != 0)) {
        ok = 1;
    }
    if (ok) {
        int *q = (int *)p[1];
        if (q[0] == 0) {
            q[1] = b;
        }
    }
    if (b != 0) {
        if (n >= 4) {
            fn_80181410(p + 2, (char *)a + 0xa0);
        }
        if (n >= 7) {
            fn_80181410(p + 8, (char *)a + 0xac);
        }
    }
    return 1;
}
