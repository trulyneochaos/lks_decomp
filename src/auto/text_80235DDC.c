// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include <string.h>

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern void fn_800651A8(void);
extern int fn_800683D8(void);
extern void *fn_802322A0(void);
extern void fn_80233228(void);
extern void fn_802361FC(char *self, unsigned alpha);
extern int fn_801CB49C(void *p);
extern int fn_80234F88(void *p);
extern void fn_80457D48(void *a, const void *b, int n);
extern void GXGetScissor(int *a, int *b, int *c, int *d);
extern void GXSetScissor(int a, int b, int c, int d);
extern void fn_802B87DC(void);
extern void fn_80068E7C(void *a, void *b, int c);
extern void fn_80068F9C(void *a, int b, int c, int d, int e);
extern void fn_80069088(void *a);
extern void fn_801C3170(void *a);
extern void OSReport(void *fmt, ...);
extern char lbl_80477010[];
extern float lbl_8055C924;
extern float lbl_8055C928;
extern float lbl_8055C940;
extern float lbl_8055C9A0;
extern float lbl_8055C9B0;
extern float lbl_8055C9B8;

#pragma cplusplus on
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
class CMember2 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};
#pragma cplusplus reset
