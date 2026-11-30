#pragma cplusplus on

class C80097714_48 {
public:
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C();
    virtual void unk20();
};

class C80097714_90 {
public:
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C();
    virtual void unk20(int);
};

struct S80097714 {
    unsigned char pad0[0x48];
    C80097714_48 unk48;
    unsigned char pad4c[0x40];
    C80097714_90 unk90;
};

extern "C" void fn_80097714(S80097714* self, int arg)
{
    self->unk48.unk20();
    self->unk90.unk20(arg);
}

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
