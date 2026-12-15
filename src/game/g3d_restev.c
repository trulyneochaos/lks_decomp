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
extern char lbl_804990E2[];
extern char lbl_804990C8[];
extern char lbl_80555274;
extern char lbl_80556D60;
extern int lbl_8048E790[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma inline_depth(0)
static inline unsigned int ld32(const void *p)
{
    const unsigned char *b = (const unsigned char *)p;
    return b[0] << 24 | b[1] << 16 | b[2] << 8 | b[3];
}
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
    t = idx >> 1;
    det = idx ^ t;
    s = (idx + (idx & 1)) / 2;
    m = (unsigned)(a << 13) | (unsigned)(b << 10) | (unsigned)(c << 7) | (unsigned)(d << 4);
    m |= (unsigned)((idx - (t & ~0x1f)) * 2 + 0xc1) << 24;
    p = (unsigned char*)(*self + s * 0x30) + (det + (det & 1)) * 4 + 0x99;
    ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUlUl(p, m, 0xff00000f);
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80339690(unsigned int *self, int idx, int a, int b, int c, int d)
{
    unsigned char *p;
    unsigned int m;
    int s;

    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFCE8, 0x25, lbl_804AFCC8, &lbl_80555274, &lbl_80556D64);
    if (idx >= *(unsigned char *)(*self + 0xc))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048E7F0, 0x259, lbl_8048E7F0 + 0xf);
    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFCE8, 0x25, lbl_804AFCC8, &lbl_80555274, &lbl_80556D64);
    s = (idx + (idx & 1)) / 2;
    p = (unsigned char *)(*self + s * 0x30) + (idx & 1) * 0xc + 0x99;
    if (a <= 1) {
        m = (unsigned)b << 16;
        m |= (unsigned)d << 24;
        m |= ((unsigned)idx * 2 + 0xc1) << 24;
        m |= (unsigned)d << 22;
        m |= (unsigned)c << 20;
        m |= (unsigned)a << 18;
    } else {
        m = (unsigned)b << 19;
        m |= 0x30000;
        m |= (unsigned)d << 24;
        m |= (unsigned)idx * 2 << 24;
        m |= (unsigned)d << 22;
        m |= (unsigned)a << 18;
    }
    ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUlUl(p, m, 0xff00fff0);
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80339918(unsigned int* self, int idx, unsigned int val)
{
    unsigned char *p;
    unsigned int mask;
    unsigned char h;
    int n;

    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFCE8, 0x25, lbl_804AFCC8, &lbl_80555274, &lbl_80556D64);
    if (idx >= *(unsigned char*)(*self + 0xc))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048E7F0, 0x2ef, lbl_8048E7F0 + 0xf);
    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFCE8, 0x25, lbl_804AFCC8, &lbl_80555274, &lbl_80556D64);
    h = 9;
    n = (idx + (h & 1)) / 2;
    p = (unsigned char*)(*self + n * 0x30) + 0x80;
    if (idx & 1)
        h = 0x13;
    mask = 0x1f << h;
    ResWriteSSMask__Q34nw4r3g3d6detailFPUcUl(p, mask);
    ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUlUl(p + 5, ((n + 0xf6) << 24) | (val << h), mask | 0xff00);
}

extern char lbl_804990E2[];
extern char lbl_804990C8[];
extern char lbl_80556D60;
extern int lbl_8048E790[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
int fn_80339A2C(unsigned int* self, int idx, unsigned int* a, unsigned int* b, unsigned int* c, unsigned int* d)
{
    unsigned char *q;
    unsigned char *p;
    unsigned int h;
    int t;
    unsigned int s;
    unsigned int pv1;
    unsigned int pv2;

    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804990E2, 0x25, lbl_804990C8, &lbl_80555274, &lbl_80556D60);
    if (idx >= *(unsigned char *)(*self + 0xc))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048E7F0, 0x324, lbl_8048E7F0 + 0xf);
    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804990E2, 0x25, lbl_804990C8, &lbl_80555274, &lbl_80556D60);
    t = (int)((unsigned)idx + ((unsigned)idx >> 31));
    q = (unsigned char *)(*self + (t >> 1) * 0x30) + 0x8a;
    if (q[2] == 0)
        return 0;
    p = q + 1;
    pv1 = ((p[2] << 16) | (p[0] << 24)) | (p[1] << 8);
    pv2 = p[3];
    h = pv1 | pv2;
    if (idx & 1) {
        if (a != 0)
            *a = (h >> 14) & 7;
        if (b != 0)
            *b = lbl_8048E790[(h >> 15) & 7];
        s = (h >> 13) & 1;
        if (s == 0)
            s = 0xff;
        if (c != 0)
            *c = s;
        return 1;
    }
    return 1;
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80339DBC(unsigned int* self, int idx, unsigned int a, unsigned int b, unsigned int c, unsigned int d, unsigned int e)
{
    unsigned char *p;
    unsigned int m;
    int s;

    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFCE8, 0x25, lbl_804AFCC8, &lbl_80555274, &lbl_80556D64);
    if (idx >= *(unsigned char*)(*self + 0xc))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048E7F0, 0x44e, lbl_8048E7F0 + 0xf);
    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFCE8, 0x25, lbl_804AFCC8, &lbl_80555274, &lbl_80556D64);
    s = idx >> 1;
    m = (a << 8) | (b << 4) | c;
    m |= (d | ((idx * 2 + 0xc0) << 24));
    m = (m & 0xffff0000) | 0xf00 | (idx & 0xf);
    p = (unsigned char*)(*self + s * 0x30) + 0x8f;
    ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUlUl(p, m, 0xffffffff);
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80339EE8(unsigned int* self, int idx, int a, int b, int c, int d, int e)
{
    unsigned char *p;
    unsigned int m;
    int s;

    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFCE8, 0x25, lbl_804AFCC8, &lbl_80555274, &lbl_80556D64);
    if (idx >= *(unsigned char*)(*self + 0xc))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048E7F0, 0x479, lbl_8048E7F0 + 0xf);
    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFCE8, 0x25, lbl_804AFCC8, &lbl_80555274, &lbl_80556D64);
    s = (int)((unsigned)idx / 2);
    p = (unsigned char*)(*self + s * 0x30) + 0x8f + (idx % 2) * 0xc;
    if (a <= 1) {
        m = (unsigned)b << 16;
        m |= (unsigned)d << 24;
        m |= ((unsigned)idx * 2 + 0xc0) << 24;
        m |= (unsigned)d << 22;
        m |= (unsigned)e << 20;
        m |= (unsigned)a << 18;
    } else {
        m = (unsigned)b << 19;
        m |= (unsigned)c << 18;
        m |= (unsigned)d << 24;
        m |= (unsigned)(idx * 2) << 25;
        m |= (unsigned)d << 22;
    }
    ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUlUl(p, m, 0xffffffff);
}

