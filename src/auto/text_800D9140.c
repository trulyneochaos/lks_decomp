// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
struct Base800D9140 { char pad[0x20]; };
class V800D9140 : public Base800D9140 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(int);
};

extern "C" int fn_80072C98(void *);
extern "C" void fn_80072A80(void *);
extern "C" void fn_800D9140(char *self)
{
    if (*(V800D9140 **)(self + 0x48) != 0 && *(int *)(self + 0x2c) != 0) {
        int r = fn_80072C98(self + 0x24);
        fn_80072A80(self + 0x24);
        (*(V800D9140 **)(self + 0x48))->v3(r);
    }
    *(int *)(self + 0x48) = 0;
}
