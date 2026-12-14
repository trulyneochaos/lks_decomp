// g3d_restev.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 9 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

typedef struct ResWriteArgs {
	void *p;
	unsigned int a;
	unsigned int b;
} ResWriteArgs;

// --- auto/text_80339434.c
#pragma push

#pragma pop

// --- auto/text_80339560.c
#pragma push

#pragma pop

// --- auto/text_80339690.c
#pragma push

#pragma pop

// --- auto/text_80339804.c
#pragma push
#pragma pop

#pragma push
#pragma pop

#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern void ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUlUl(void *, unsigned int, unsigned int);
extern void ResWriteSSMask__Q34nw4r3g3d6detailFPUcUl(void *, unsigned int);
extern char lbl_804AFCE8[];
extern char lbl_804AFCC8[];
extern char lbl_80555274;
extern char lbl_80556D64;
extern char lbl_8048E7F0[];
#pragma pop

// --- auto/text_80339918.c
#pragma push

#pragma pop

// --- auto/text_80339A2C.c
#pragma push

#pragma pop

// --- auto/text_80339BB4.c
#pragma push

#pragma pop

// --- auto/text_80339DBC.c
#pragma push

#pragma pop

// --- auto/text_80339EE8.c
#pragma push

#pragma pop

#pragma use_lmw_stmw off
#pragma optimize_for_size off
void fn_80339434(unsigned int* self, int idx, unsigned int val, int x)
{
    unsigned char *p;
    unsigned int m;
    int s;

    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFCE8, 0x25, lbl_804AFCC8, &lbl_80555274, &lbl_80556D64);
    if (idx >= *(unsigned char*)(*self + 0xc))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048E7F0, 0x17c, lbl_8048E7F0 + 0xf);
    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFCE8, 0x25, lbl_804AFCC8, &lbl_80555274, &lbl_80556D64);
    s = idx >> 1;
    m = (unsigned)(idx << 1) & 2;
    m |= (unsigned)x << 2;
    m |= (unsigned)(idx << 1) + 0xc1 << 24;
    p = (unsigned char*)(*self + s * 0x30) + 0x99;
    ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUlUl(p, m, 0xff00000f);
}

void fn_80339918(unsigned int* self, int idx, unsigned int val);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80339560(unsigned int* self, int idx, int a, int b, int c, int d)
{
    unsigned char *p;
    unsigned int m;
    int s;
    int t;
    unsigned det;

    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFCE8, 0x25, lbl_804AFCC8, &lbl_80555274, &lbl_80556D64);
    if (idx >= *(unsigned char*)(*self + 0xc))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048E7F0, 0x22e, lbl_8048E7F0 + 0xf);
    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFCE8, 0x25, lbl_804AFCC8, &lbl_80555274, &lbl_80556D64);
    det = idx ^ (idx >> 1);
    s = (idx + (idx & 1)) / 2;
    m = (unsigned)(a << 13) | (unsigned)(b << 10) | (unsigned)(c << 7) | (unsigned)(d << 4);
    m |= (det * 2 + 0xc1) << 24;
    p = (unsigned char*)(*self + s * 0x30) + (det + (det & 1)) * 4 + 0x99;
    ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUlUl(p, m, 0xff00000f);
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80339918(unsigned int* self, int idx, unsigned int val)
{
    unsigned char *p;
    unsigned int mask;
    int h;
    int n;

    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFCE8, 0x25, lbl_804AFCC8, &lbl_80555274, &lbl_80556D64);
    if (idx >= *(unsigned char*)(*self + 0xc))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048E7F0, 0x2ef, lbl_8048E7F0 + 0xf);
    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFCE8, 0x25, lbl_804AFCC8, &lbl_80555274, &lbl_80556D64);
    h = 9;
    if (idx & 1)
        h = 0x13;
    n = (idx < 0) ? (idx - 1) / 2 : (idx + 1) / 2;
    mask = 0x1f << h;
    p = (unsigned char*)(*self + n * 0x30) + 0x80;
    ResWriteSSMask__Q34nw4r3g3d6detailFPUcUl(p, mask);
    ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUlUl(p + 5, ((n + 0xf6) << 24) | (val << h), mask | 0xff00);
}
