// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *fn_8015371C(void);
extern short fn_80153A8C(void *, int, int, int);
extern void *fn_8017FA20(void);
extern void fn_8018119C(void *, float *, float *);
extern void *fn_80153EB4(void *, short);
extern float lbl_8055B168;
#pragma cplusplus on
class Dispatch80186C80 {
public:
    virtual void unk_0x8();
    virtual void unk_0xC();
    virtual void unk_0x10();
    virtual void unk_0x14();
    virtual void unk_0x18();
    virtual void unk_0x1C();
    virtual void unk_0x20();
    virtual void unk_0x24();
    virtual void unk_0x28();
    virtual void unk_0x2C();
    virtual void unk_0x30();
    virtual void unk_0x34();
    virtual void unk_0x38();
    virtual void unk_0x3C();
    virtual void unk_0x40();
    virtual void unk_0x44();
    virtual void unk_0x48();
    virtual void unk_0x4C();
    virtual void unk_0x50();
    virtual void unk_0x54();
    virtual void unk_0x58();
    virtual void unk_0x5C();
    virtual void unk_0x60();
    virtual void unk_0x64();
    virtual void unk_0x68();
    virtual void unk_0x6C(float *, float);
    virtual void unk_0x70();
    virtual void unk_0x74();
    virtual void unk_0x78();
    virtual void unk_0x7C();
    virtual void unk_0x80();
    virtual void unk_0x84();
    virtual void unk_0x88();
    virtual void unk_0x8C();
    virtual void unk_0x90();
    virtual void unk_0x94();
    virtual void unk_0x98();
    virtual void unk_0x9C();
    virtual void unk_0xA0();
    virtual void unk_0xA4();
    virtual void unk_0xA8();
    virtual void unk_0xAC(int, float);
    virtual void unk_0xB0();
    virtual void unk_0xB4();
    virtual void unk_0xB8();
    virtual void unk_0xBC();
};

class Slot80186C80 : public Dispatch80186C80 {
public:
    char unk_0x04[0x88];
    Dispatch80186C80 *actor;
    char unk_0x90[0x1c];
};
#pragma cplusplus on
#pragma opt_common_subs off
