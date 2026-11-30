#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
struct Base { char pad[0x20]; };
class V : public Base {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(void *);
};
extern "C" char *fn_800651A8(void);
extern "C" void *fn_80072C98(void *);
extern "C" void fn_80072A80(void *);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void fn_800DE494(char *self) {
    V *v = (V *)(fn_800651A8() + 0xa4);
    if (*(int *)(self + 0x30) != 0) {
        void *r = fn_80072C98(self + 0x28);
        fn_80072A80(self + 0x28);
        v->v3(r);
    }
}
