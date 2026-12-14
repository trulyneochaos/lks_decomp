#pragma cplusplus on

class C80097808_48 {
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
    virtual void unk30();
    virtual void unk34(void*, void*, void*);
};

class C80097808_90 {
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
    virtual void unk30();
    virtual void unk34(void*, void*, void*);
};

struct S80097808 {
    unsigned char pad0[0x48];
    C80097808_48 unk48;
    unsigned char pad4c[0x44];
    C80097808_90 unk90;
};

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern "C" void fn_80097808(S80097808* self, void* a, unsigned* b, unsigned short* c)
{
    unsigned short n = c[3];
    if (n == self->unk48.unk2C(0)) {
        unsigned v = b[0];
        self->unk48.unk34(a, &v, c);
    } else if (n == self->unk90.unk2C(0)) {
        unsigned v = b[0];
        self->unk90.unk34(a, &v, c);
    }
}
