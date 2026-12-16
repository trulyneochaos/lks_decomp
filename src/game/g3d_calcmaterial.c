// g3d_calcmaterial.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8030C2AC.c
#pragma push
#pragma use_lmw_stmw on
typedef unsigned long u32;
typedef unsigned short u16;
typedef unsigned char u8;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_8048B190[];
extern char lbl_80497F78[];
extern char lbl_80497F58[];
extern char lbl_804982F8[];
extern char lbl_804982D2[];
extern char lbl_8049832E[];
extern char lbl_80498308[];
extern char lbl_804982C2[];
extern char lbl_8049829C[];
extern char lbl_80498416[];
extern char lbl_804983FC[];
extern char lbl_805550CF[];
extern char lbl_80556D38[];
extern char lbl_804AE768[];
extern char lbl_804AE740[];
extern char lbl_80498256[];
extern char lbl_8049822F[];
extern char lbl_8049821F[];
extern char lbl_804981F9[];
extern char lbl_80554F0C[];
extern char lbl_80556B18[];
extern int fn_80337CD8(void *);
extern void *fn_80337C4C(void *, int);
extern int fn_803011A4(void *, int);
extern int fn_80305A68(void *, int);
extern int fn_802FA3EC(void *, int);
extern void fn_80305444(void *, void *, void *);
extern void fn_80309E14(void *, void *, unsigned int);
extern void fn_802FC504(void *, void *, unsigned int);
extern void fn_80333370(void *, int);
extern void fn_803332F0(void *, int);
static inline char *AssertTexCM(void *p, int ofs)
{
    u32 v = (u32)((char *)p + ofs);
    if ((v & 3) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804982F8, 0x4a, lbl_804982D2);
    return (char *)v;
}
static inline char *AssertPtrPol(void *p, int ofs)
{
    if (!IsValidPtrCM((char *)p + ofs))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804982F8, 0x4a, lbl_804982D2);
    return (char *)p + ofs;
}
static inline void ZeroLoop(void *p, int bytes)
{
    int i;
    unsigned char *q = (unsigned char *)p;
    for (i = 0; i < bytes; i += 4)
        *(u32 *)(q + i) = 0;
}
static inline void ZeroLoop2(void *p, int bytes)
{
    unsigned char *q = (unsigned char *)p;
    while (q < (unsigned char *)p + bytes) {
        *(u32 *)q = 0;
        q += 4;
    }
}
static inline char *AssertTex2(void *p)
{
    u32 v = (u32)((char *)p + 0x144);
    if (v & 3) Panic__Q24nw4r2dbFPCciPCce(lbl_804982F8, 0x4a, lbl_804982D2, v);
    return (char *)v;
}
static inline char *AssertMtxCM(void *p, int ofs)
{
    if (((u32)((char *)p + ofs) & 3) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049832E, 0x28, lbl_80498308);
    return (char *)p + ofs;
}
static inline char *AssertTlutCM(void *p, int ofs)
{
    if (((u32)((char *)p + ofs) & 3) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804982C2, 0x6b, lbl_8049829C);
    return (char *)p + ofs;
}
static inline char *AssertResMatCM(void *p, int ofs)
{
    if (((u32)((char *)p + ofs) & 0x1f) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AE768, 0x19d, lbl_804AE740);
    return (char *)p + ofs;
}
static inline char *AssertResMdlCM(void *p, int ofs)
{
    if (((u32)((char *)p + ofs) & 0x1f) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498256, 0x17a, lbl_8049822F);
    return (char *)p + ofs;
}
static inline char *AssertVtxPosCM(void *p, int ofs)
{
    if (((u32)((char *)p + ofs) & 3) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049821F, 0x1d1, lbl_804981F9);
    return (char *)p + ofs;
}
static inline int IsValidPtrCM(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x7F000000) ||
           ((v & 0xF8000000) == 0x70000000) || ((v & 0xF0000000) == 0x40000000) ||
           ((v & 0xFF800000) == 0x3F000000) || ((v & 0xF8000000) == 0x30000000) ||
           ((v & 0xFFFFC000) == 0x20000000);
}
#pragma pop

void fn_8030C2AC(unsigned char *self, unsigned char *arg1, unsigned char *arg2, unsigned char *arg3)
{
    unsigned int cnt;
    unsigned int i;

    if (*(int *)self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B190, 0x2c, lbl_8048B190 + 0x15, self);
    cnt = fn_80337CD8(self);
    for (i = 0; i < cnt; i++) {
        unsigned int node = (unsigned int)fn_80337C4C(self, i);
        if (arg1 && fn_803011A4(arg1, i)) {
            unsigned char *p = (unsigned char *)node;
            unsigned int x = 0;
            unsigned int r;
            r = (*(unsigned int (**)(unsigned char *, unsigned int *, unsigned int))(*(unsigned char **)arg1 + 0x38))(arg1, &x, i);
            if (!p)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, lbl_80554F0C, lbl_80556B18);
            if ((unsigned int)(p + 0x144) & 3)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804982F8, 0x4a, lbl_804982D2);
            if (!p)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, lbl_80554F0C, lbl_80556B18);
            if ((unsigned int)(p + 0x40) & 3)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049832E, 0x28, lbl_80498308);
            fn_80305444(p + 0x40, p + 0x144, (void *)r);
            if (!p)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, lbl_80554F0C, lbl_80556B18);
            if ((unsigned int)(p + 0x40) & 3)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049832E, 0x28, lbl_80498308);
            if (!p)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, lbl_80554F0C, lbl_80556B18);
            if ((unsigned int)(p + 0x144) & 3)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804982F8, 0x4a, lbl_804982D2);
        }
        if (arg2 && fn_80305A68(arg2, i)) {
            unsigned int node2 = 0;
            unsigned char *p = (unsigned char *)node;
            unsigned int x = 0;
            unsigned int r;
            if (!p)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, lbl_80554F0C, lbl_80556B18);
            if ((unsigned int)(p + 0x1a8) & 3)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804982C2, 0x6b, lbl_8049829C);
            if (!p)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, lbl_80554F0C, lbl_80556B18);
            if (*(int *)(p + 0x3c) != 0)
                node2 = node + *(int *)(p + 0x3c);
            else
                node2 = 0;
            if ((node2 + 0xa0) & 0x1f)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AE768, 0x19d, lbl_804AE740);
            r = (*(unsigned int (**)(unsigned char *, unsigned int *, unsigned int))(*(unsigned char **)arg2 + 0x38))(arg2, &x, i);
            fn_80309E14((void *)(node2 + 0xa0), (void *)(node + 0x1a8), r);
            fn_80333370((void *)(node2 + 0x1a8), 0);
        }
        if (arg3 && fn_802FA3EC(arg3, i)) {
            unsigned int node2 = 0;
            unsigned char *p = (unsigned char *)node;
            unsigned int x = 0;
            unsigned int r;
            if (!p)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, lbl_80554F0C, lbl_80556B18);
            if (*(int *)(p + 0x3c) != 0)
                node2 = node + *(int *)(p + 0x3c);
            else
                node2 = 0;
            if ((node2 + 0x20) & 0x1f)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80498256, 0x17a, lbl_8049822F);
            if (!p)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, lbl_80554F0C, lbl_80556B18);
            if ((node + 0x3f0) & 3)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049821F, 0x1d1, lbl_804981F9);
            r = (*(unsigned int (**)(unsigned char *, unsigned int *, unsigned int))(*(unsigned char **)arg3 + 0x38))(arg3, &x, i);
            fn_802FC504((void *)(node2 + 0x20), (void *)(node + 0x3f0), r);
            fn_803332F0((void *)(node2 + 0x20), 0);
        }
    }
}
