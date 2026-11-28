// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Dispatch80180AC0 {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10(); virtual void unk_0x14();
    virtual void unk_0x18(); virtual void unk_0x1C(); virtual void unk_0x20(); virtual void unk_0x24();
    virtual void unk_0x28(); virtual void unk_0x2C(); virtual void unk_0x30(); virtual void unk_0x34();
    virtual void unk_0x38(); virtual void unk_0x3C(); virtual void unk_0x40(); virtual void unk_0x44();
    virtual void unk_0x48(); virtual void unk_0x4C(); virtual void unk_0x50(); virtual void unk_0x54();
    virtual void unk_0x58(); virtual void unk_0x5C(); virtual void unk_0x60(); virtual void unk_0x64();
    virtual void unk_0x68(); virtual void unk_0x6C(); virtual void unk_0x70(); virtual void unk_0x74();
    virtual void unk_0x78(); virtual void unk_0x7C(); virtual void unk_0x80(); virtual void unk_0x84();
    virtual void unk_0x88(); virtual void unk_0x8C(); virtual void unk_0x90(); virtual void unk_0x94();
    virtual void unk_0x98(); virtual void unk_0x9C(); virtual void unk_0xA0(); virtual void unk_0xA4();
    virtual void unk_0xA8(float a, float b);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void* fn_8015371C(void);
extern "C" Dispatch80180AC0* fn_80153EB4(void* p, short id);
#pragma cplusplus on
extern "C" const float lbl_8055B0B0;
extern "C" const float lbl_8055B0B8;
extern "C" void fn_80180AC0(void)
{
    void* mgr = fn_8015371C();
    int i;
    for (i = 0x18; i < 0x144; i++) {
        Dispatch80180AC0* o = fn_80153EB4(mgr, (short)i);
        if (o != 0) {
            o->unk_0xA8(lbl_8055B0B0, lbl_8055B0B8);
        }
    }
}
#pragma cplusplus reset
