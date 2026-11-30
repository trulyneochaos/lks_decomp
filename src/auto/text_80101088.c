// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Obj {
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
    virtual void v9();
    virtual void v10();
    virtual void v11(int, int);
    char pad[0xe4 - 4];
    int f;
};
extern "C" int fn_800F6A9C(void *);

extern "C" void fn_80101088(char *self, int unused, Obj *o)
{
    if (*(unsigned char *)(self + 0xa50) != 0 && *(unsigned char *)(self + 0xa2) == 0) {
        o->v11(o->f, fn_800F6A9C(self + 0x9b8));
    }
}
