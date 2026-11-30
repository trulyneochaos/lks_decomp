// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

struct Base8004E1B4 { char pad[0x20]; };
class V8004E1B4 : public Base8004E1B4 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(void *);
};

extern "C" void *fn_80072C98(void *);
extern "C" void fn_80072A80(void *);
extern "C" void fn_800728C0(void *);

extern "C" void fn_8004E1B4(char *self, V8004E1B4 *arg)
{
    void *r = fn_80072C98(self + 4);
    ((V8004E1B4 *)(self + 4))->v3(0);
    fn_80072A80(self + 4);
    fn_800728C0(self + 4);
    if (arg != 0) {
        arg->v3(r);
    }
}
