// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

class VSub800F4CFC {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9(int);
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13(int);
};

class VHolder800F4CFC {
public:
    char pad[0xe4];
    VSub800F4CFC sub;
};

extern "C" int fn_801009C0(void *p);
extern "C" int fn_800FBB5C(void *p);
extern "C" void fn_801264D0(void *p);
extern "C" void fn_80101088(void *a, void *b, void *c);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800F4CFC(char *self, VHolder800F4CFC *other)
{
    char buf[0x78];
    if (fn_801009C0(self + 0x5d8) != 0 && *(unsigned int *)(self + 0x5a8) == 3) {
        int v = fn_800FBB5C(self + 0x5d8);
        other->sub.v13(v);
        fn_801264D0(buf);
        fn_80101088(self + 0x5d8, buf, other);
    }
}
#pragma cplusplus reset
