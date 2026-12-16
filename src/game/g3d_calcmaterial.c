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
static inline int IsValidPtrCM(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x7F000000) ||
           ((v & 0xF8000000) == 0x70000000) || ((v & 0xF0000000) == 0x40000000) ||
           ((v & 0xFF800000) == 0x3F000000) || ((v & 0xF8000000) == 0x30000000) ||
           ((v & 0xFFFFC000) == 0x20000000);
}
#pragma pop

