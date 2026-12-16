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
    virtual void f2();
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
