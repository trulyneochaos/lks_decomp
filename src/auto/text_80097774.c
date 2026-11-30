#pragma cplusplus on

class C80097774_48 {
public:
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C();
    virtual void unk20();
    virtual void unk24();
    virtual void unk28();
    virtual unsigned unk2C(int);
};

class C80097774_90 {
public:
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C();
    virtual void unk20();
    virtual void unk24();
    virtual void unk28();
    virtual unsigned unk2C(int);
};

struct S80097774 {
    unsigned char pad0[0x48];
    C80097774_48 unk48;
    unsigned char pad4c[0x44];
    C80097774_90 unk90;
};

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" unsigned fn_80097774(S80097774* self, unsigned arg)
{
    if (self->unk48.unk2C(0) == arg)
        return 1;
    return self->unk90.unk2C(0) == arg;
}
