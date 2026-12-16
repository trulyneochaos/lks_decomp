// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern void fn_800724AC(void *v);
extern void fn_801C2008(void *, void *, int);
extern void fn_802D0680(void *, void *);
extern void fn_8006901C(void *, int);
extern void fn_8006902C(void *, int, int, int, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern float lbl_8055C924;
extern float lbl_8055C928;
extern float lbl_8055C92C;
extern float lbl_8055C930;
extern char lbl_804997C6[];
extern char lbl_80499782[];
extern char lbl_80499793[];
extern char lbl_80499747[];

class CMember {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2(int);
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
};

static inline int IsValidPtrSet(const void *p)
{
    u32 v = (u32)p;
    return !(((v & 0xFF000000) == 0x80000000) ||
             ((v & 0xFF800000) == 0x81000000) ||
             ((v & 0xF8000000) == 0x90000000) ||
             ((v & 0xFF000000) == 0xC0000000) ||
             ((v & 0xFF800000) == 0xC1000000) ||
             ((v & 0xF8000000) == 0xD0000000) ||
             ((v & 0xFFFFC000) == 0xE0000000));
}

static inline void PtrAssert(const char *file, int line, const char *fmt, void *p)
{
    if (IsValidPtrSet(p))
        Panic__Q24nw4r2dbFPCciPCce(file, line, fmt, p);
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" int fn_80235180(char *self)
{
    int i;

    *(int *)(self + 0x4) = 0;
    *(u8 *)(self + 0x8) = 1;
    *(int *)(self + 0x7a8) = 0x1388;
    *(u8 *)(self + 0x7ac) = 3;
    *(u8 *)(self + 0x7ad) = 0xff;
    fn_800724AC(self + 0xc);
    for (i = 0; i < 10; i++) {
        char *p = self + 0xc + i * 0xc0;
        *(u8 *)(p + 0x50) = 0;
        *(u8 *)(p + 0x51) = 0;
        *(u16 *)(p + 0x52) = 0;
        *(u16 *)(p + 0x54) = 0;
        *(u8 *)(p + 0x56) = 0;
        *(u8 *)(p + 0x57) = 0;
        *(float *)(p + 0x4c) = 0.0f;
        *(int *)(p + 0x34) = 0;
        *(float *)(p + 0x38) = 0.0f;
        *(int *)(p + 0x3c) = 0;
        *(int *)(p + 0x40) = 0;
        *(float *)(p + 0x44) = 0.0f;
        *(int *)(p + 0x48) = 0;
    }
    *(float *)(self + 0x18) = lbl_8055C928;
    *(u8 *)(self + 0x20) = 0;
    *(float *)(self + 0x24) = lbl_8055C92C;
    *(float *)(self + 0x0) = lbl_8055C930;
    ((CMember *)(self + 0x7b0))->f0();
    ((CMember *)(self + 0x7b0))->f1();
    fn_801C2008(self + 0x7b0, self + 0x17a0, 0x200);
    *(void **)(self + 0x19ac) = self + 0x1a54;
    fn_802D0680(self + 0x19b0, self + 0x19a0);
    *(void **)(self + 0x1d78) = self + 0x1a50;
    fn_8006901C(self + 0x19b0, 3);
    PtrAssert(lbl_804997C6, 0x97, lbl_80499793, self + 0x19b0);
    PtrAssert(lbl_80499782, 0x98, lbl_80499747, self + 0x19a0);
    *(void **)(self + 0x1a10) = self + 0x19a0;
    fn_8006902C(self + 0x19b0, 0x37, 0x14, 0, 0xff);
    return 1;
}
#pragma cplusplus reset
