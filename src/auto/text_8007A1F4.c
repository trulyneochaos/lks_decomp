// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Dispatch8007A1F4 {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10();
    virtual void unk_0x14(); virtual void unk_0x18(); virtual void unk_0x1C();
    virtual void unk_0x20(); virtual void unk_0x24(); virtual void unk_0x28();
    virtual void unk_0x2C(); virtual void unk_0x30(); virtual void unk_0x34();
    virtual void unk_0x38(); virtual void unk_0x3C(); virtual void unk_0x40();
    virtual void unk_0x44(); virtual void unk_0x48(); virtual void unk_0x4C();
    virtual void unk_0x50(); virtual void unk_0x54(); virtual void unk_0x58();
    virtual void unk_0x5C(); virtual void unk_0x60(); virtual void unk_0x64();
    virtual void unk_0x68(); virtual void unk_0x6C(); virtual void unk_0x70();
};

class Dispatch8007A1F4b {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10();
    virtual void unk_0x14(void*); virtual void unk_0x18(); virtual void unk_0x1C();
    virtual void unk_0x20();
};

class Dispatch8007A1F4c {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10();
    virtual void unk_0x14(); virtual void unk_0x18(); virtual void unk_0x1C();
    virtual void unk_0x20(); virtual void unk_0x24(); virtual void unk_0x28();
    virtual void unk_0x2C(); virtual void unk_0x30(); virtual void unk_0x34();
    virtual int unk_0x38();
};

struct Unk8007A1F4 {
    char pad0[0x178];
    Dispatch8007A1F4c* unk_0x178;
    Dispatch8007A1F4b* unk_0x17C;
    Dispatch8007A1F4* unk_0x180;
    Dispatch8007A1F4b unk_0x184;
};

extern void fn_8031639C(void*);
extern void fn_8007B778(char*, void*);
#pragma cplusplus reset
