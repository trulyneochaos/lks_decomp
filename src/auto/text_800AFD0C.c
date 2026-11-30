// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Obj {
public:
    virtual void v0();
    virtual void v1();
    char pad[0x2f0 - 4];
};
struct Holder {
    char pad[0x164];
    Obj objs[0x28];
};
extern "C" void fn_800ED600(void);
extern "C" void fn_800ED984(void);

extern "C" void fn_800AFD0C(Holder *h)
{
    unsigned i;
    fn_800ED600();
    fn_800ED984();
    for (i = 0; i < 0x28; i++) {
        h->objs[i].v1();
    }
}
