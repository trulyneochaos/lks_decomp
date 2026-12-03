#pragma use_lmw_stmw on
#pragma optimize_for_size on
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
#pragma global_optimizer off
extern "C" void fn_800DEA8C(char *self, int id, B *obj)
{
    switch (id) {
    case 0:
    case 1:
    case 10:
        if (fn_8007C0BC(self + 0x4c) != 0) {
            obj->v11(((int *)obj)[0x39], ((A *)(self + 0x4c))->v5());
        }
        break;
    }
}
#pragma global_optimizer reset
