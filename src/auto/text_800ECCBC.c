// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Cls_800ECCBC {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6(void* p);
};

typedef struct Unk_800ECCBC {
    char pad_0x0[0x10];
    Cls_800ECCBC* unk_0x10;
} Unk_800ECCBC;
#pragma cplusplus reset

typedef struct V3 { float x, y, z; } V3;
extern float lbl_80559F84;
extern void* fn_80391814(int, char*, int, int, int);
extern void fn_80391A90(void*, void*);
