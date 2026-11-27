// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Dispatch803848D4 {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10(); virtual void unk_0x14();
    virtual void unk_0x18(); virtual void unk_0x1C(); virtual void unk_0x20(); virtual void unk_0x24();
    virtual void unk_0x28(); virtual void unk_0x2C(); virtual void unk_0x30(); virtual void unk_0x34();
    virtual void unk_0x38(); virtual void unk_0x3C(); virtual void unk_0x40(); virtual void unk_0x44();
    virtual void unk_0x48(); virtual void unk_0x4C(); virtual void unk_0x50(); virtual void unk_0x54();
    virtual void unk_0x58(); virtual void unk_0x5C(int, int, int);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_803848D4(void* p, int a, int b) { Dispatch803848D4* o = *(Dispatch803848D4**)((char*)p + 0x10); if (o) o->unk_0x5C(a, b, 1); }

extern "C" void fn_803848F8(void* p) { Dispatch803848D4* o = *(Dispatch803848D4**)((char*)p + 0x10); if (o) o->unk_0x10(); }

extern "C" void fn_80384918(void* p) { Dispatch803848D4* o = *(Dispatch803848D4**)((char*)p + 0x10); if (o) o->unk_0x14(); }

extern "C" void fn_80384938(void* p) { Dispatch803848D4* o = *(Dispatch803848D4**)((char*)p + 0x10); if (o) o->unk_0x1C(); }
#pragma cplusplus reset
