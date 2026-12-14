// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class C80097634 {
public:
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C();
    virtual void unk20();
    virtual void unk24();
};

struct S80097634 {
    unsigned char pad0[0x48];
    C80097634 unk48;
    unsigned char pad4c[0x44];
    C80097634 unk90;
};

extern "C" void fn_80097634(S80097634* self)
{
    self->unk48.unk24();
    self->unk90.unk24();
}
