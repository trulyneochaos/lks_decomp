#pragma cplusplus on

class CObj802365C0 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
};

struct S802365C0 {
    unsigned char pad0[0x28];
    unsigned char buf[0x780];
    int unk7a8;
    unsigned char pad7ac[4];
    CObj802365C0 obj;
};

extern "C" void fn_802322A0(S802365C0* self);
extern "C" void fn_80233228(void);
extern "C" void* memset(void*, int, unsigned long);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void fn_802365C0(S802365C0* self)
{
    fn_802322A0(self);
    fn_80233228();
    self->unk7a8 = 0x14e;
    self->obj.v3C();
    memset(self->buf, 0, 0x780);
}
