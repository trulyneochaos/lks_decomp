// g3d_resanmclr.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8032BBDC.c
#pragma push
#pragma inline_depth off
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef long s32;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_8048D4E8[];
extern char lbl_80498C30[];
extern char lbl_80498C14[];
extern char lbl_80498C08[];
extern char lbl_804ADDB7[];
extern char lbl_804ADD9D[];
extern char lbl_804ADD8C[];
extern char lbl_804ADD54[];
extern char lbl_80556C6C[];
extern char lbl_80556A40[];
extern char lbl_80556C68[];
extern char lbl_80498544[];
extern char lbl_8049851E[];
extern float lbl_8055E558;
extern double lbl_8055E560;
extern int __fpclassifyf(float);
extern unsigned int fn_80328720(unsigned int *tbl, float t);
static inline int IsValidPtr(const void *p)
{
    u32 v = (u32)p;
    int c6 = 1, c5 = 1, c4 = 1, c3 = 1, c2 = 1, c1 = 1;
    if ((v & 0xff000000) != 0x80000000 && (v & 0xff800000) != 0x7f000000)
        c6 = 0;
    if (c6 && (v & 0xf8000000) != 0x70000000)
        c5 = 0;
    if (c5 && (v & 0xf0000000) != 0x40000000)
        c4 = 0;
    if (c4 && (v & 0xff800000) != 0x3f000000)
        c3 = 0;
    if (c3 && (v & 0xf8000000) != 0x30000000)
        c2 = 0;
    if (c2 && (v & 0xffffc000) != 0x20000000)
        c1 = 0;
    return c1;
}
#pragma pop
