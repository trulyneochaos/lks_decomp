// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Dispatch801870C8 {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10(); virtual void unk_0x14();
    virtual void unk_0x18(); virtual void unk_0x1C(); virtual void unk_0x20(); virtual void unk_0x24();
    virtual void unk_0x28(); virtual void unk_0x2C(); virtual void unk_0x30(); virtual void unk_0x34();
    virtual void unk_0x38(); virtual void unk_0x3C(); virtual void unk_0x40(); virtual void unk_0x44();
    virtual void unk_0x48(); virtual void unk_0x4C(); virtual void unk_0x50(); virtual void unk_0x54();
    virtual void unk_0x58(); virtual void unk_0x5C(); virtual void unk_0x60(); virtual void unk_0x64();
    virtual void unk_0x68(); virtual void unk_0x6C(int a, float b);
};
extern "C" void* fn_8015371C(void);
extern "C" Dispatch801870C8* fn_80153EB4(void* p, short id);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801870C8(void* self, int arg, float f)
{
    void* mgr = fn_8015371C();
    int i;
    for (i = 0x146; i < 0x206; i++) {
        Dispatch801870C8* o = fn_80153EB4(mgr, (short)i);
        if (o != 0) {
            o->unk_0x6C(arg, f);
        }
    }
}
#pragma cplusplus reset
