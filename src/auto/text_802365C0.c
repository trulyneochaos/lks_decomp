#pragma cplusplus on

struct S802365C0 {
    unsigned char pad0[0x28];
    unsigned char buf[0x780];
    int unk7a8;
    unsigned char pad7ac[4];
};

class CObj802365C0 : public S802365C0 {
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

extern "C" void fn_802322A0(CObj802365C0* self);
extern "C" void fn_80233228(CObj802365C0* self);
extern "C" void* memset(void*, int, unsigned long);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
