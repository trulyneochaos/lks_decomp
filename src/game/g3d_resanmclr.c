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
extern char *const lbl_80556C6C;
extern char *const lbl_80556A40;
extern char *const lbl_80556C68;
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
    if ((v & 0xff000000) != 0x80000000) {
        if ((v & 0xff800000) != 0x7f000000)
            c6 = 0;
    }
    if (c6) {
        if ((v & 0xf8000000) != 0x70000000)
            c5 = 0;
    }
    if (c5) {
        if ((v & 0xf0000000) != 0x40000000)
            c4 = 0;
    }
    if (c4) {
        if ((v & 0xff800000) != 0x3f000000)
            c3 = 0;
    }
    if (c3) {
        if ((v & 0xf8000000) != 0x30000000)
            c2 = 0;
    }
    if (c2) {
        if ((v & 0xffffc000) != 0x20000000)
            c1 = 0;
    }
    return c1;
}
#pragma pop

void fn_8032BBDC(unsigned char *pResult, unsigned int idx, float frame)
{
    unsigned char *pRes;
    unsigned char *matData;
    unsigned int num;
    int ok;
    int i;
    unsigned char *pT;
    unsigned int mask;

    if (!IsValidPtr(pResult))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D4E8, 0x3a, lbl_8048D4E8 + 0x12, pResult);
    if (!IsValidPtr((void *)idx))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D4E8, 0x3b, lbl_8048D4E8 + 0x45, idx);
    ok = 0;
    if (__fpclassifyf(frame) > 2 && __fpclassifyf(frame) != 1)
        ok = 1;
    if (!ok)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D4E8, 0x3c, lbl_8048D4E8 + 0x7b, frame);
    if (*(u32 *)pResult == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498C30, 0x27, lbl_80498C14, lbl_80498C08, lbl_80556C6C);
    if (*(s32 *)(*(u32 *)pResult + 0x10) != 0)
        pRes = (unsigned char *)(*(u32 *)pResult + *(s32 *)(*(u32 *)pResult + 0x10));
    else
        pRes = 0;
    if ((u32)pRes & 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498544, 0x54, lbl_8049851E);
    if (pRes != 0) {
        if ((s32)idx < 0 || (s32)idx > *(s32 *)(pRes + 4) - 1) {
            if (pRes == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804ADDB7, 0x54, lbl_804ADD9D, lbl_80556A40, lbl_80556C68);
            Panic__Q24nw4r2dbFPCciPCce(lbl_804ADD8C, 0x2a, lbl_804ADD54, idx, 0, *(s32 *)(pRes + 4) - 1);
            matData = 0;
        } else {
            if (pRes == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804ADDB7, 0x54, lbl_804ADD9D, lbl_80556A40, lbl_80556C68);
            if (*(s32 *)(pRes + (idx + 1) * 0x10 + 0x14) != 0)
                matData = pRes + *(s32 *)(pRes + (idx + 1) * 0x10 + 0x14);
            else
                matData = 0;
        }
    } else {
        matData = 0;
    }
    if (!IsValidPtr(matData))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D4E8, 0x3f, lbl_8048D4E8 + 0xb9, matData);
    if (*(u32 *)pResult == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498C30, 0x27, lbl_80498C14, lbl_80498C08, lbl_80556C6C);

    num = *(u32 *)(matData + 4);
    *(u32 *)pResult = 0;
    pT = pResult + 8;
    if (num != 0) {
        float f;
        if (lbl_8055E558 <= frame)
            f = frame;
        else {
            f = (float)*(u16 *)(*(u32 *)pResult + 0x20);
            if (!(f <= frame))
                f = frame;
        }
        for (i = 0, mask = 1; i < 11; i++) {
            if (num & 1) {
                *(u32 *)pResult |= 1 << i;
                *(u32 *)pT = *(u32 *)(matData + 8 + i * 8);
                if (num & 2)
                    *(u32 *)(pT + 4) = fn_80328720((unsigned int *)(matData + 0xc + i * 8), f);
                else
                    *(u32 *)(pT + 4) = *(u32 *)(matData + 0xc + i * 8);
            }
            num >>= 2;
            pT += 4;
        }
    }
}
