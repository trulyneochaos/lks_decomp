// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class VObj {
public:
    virtual void v0();
    virtual void v1();
    virtual short v2();
};
struct Ent {
    char pad[0x20]; int i20; char pad24[4]; VObj *o28; char pad2c[0xc]; short s38;
};
extern "C" void fn_800D63E0(int);
extern "C" void fn_801498A4(void *, int);
