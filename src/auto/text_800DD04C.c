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
    char pad[0x44];
};
extern "C" int fn_800DD038(O *, short);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" int fn_800DD04C(O *self, int *arg) {
    if (self->v6() == 0x2d1 && fn_800DD038(self, (short)*arg) != 0) {
        *((unsigned char *)self + 0x4c) = 1;
    }
    return 0;
}
