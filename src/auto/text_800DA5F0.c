#pragma cplusplus on
class Obj {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(int);
};

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" int fn_8007C0BC(void *p);
extern "C" void fn_80072A80(void *p);
extern "C" int fn_80156FA4(void *p);
extern "C" void fn_800DA5F0(unsigned char *self) {
    if (fn_8007C0BC(self + 0x24) != 0) {
        ((Obj *)(self + 0x24))->v2(0);
    }
    if (*(int *)(self + 0x164) != 0) {
        fn_80072A80(self + 0x15c);
    }
    *(unsigned char *)(self + 0x18) = 0xff;
    fn_80156FA4((void *)self);
}
