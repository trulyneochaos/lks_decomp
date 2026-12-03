#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma cplusplus on
class A {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual int v5();
};
class B {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual void v11(int, int);
};
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" int fn_8007C0BC(void *);
void fn_800DEA8C(char *self, int id, int **obj)
{
    if (id == 10 || (id >= 0 && id < 2)) {
        char *p = self + 0x4c;
        if (fn_8007C0BC(p) != 0) {
            int r = ((int (*)(void *))(*(int **)p)[7])(p);
            ((void (*)(void *, int, int))(*obj)[13])(obj, ((int *)obj)[0x39], r);
        }
    }
}
