// ef_drawstrategyimpl.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 11 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8035CCB4.c
#pragma push

#pragma pop

// --- auto/text_8035CFC4.c
#pragma push

#pragma pop

// --- auto/text_8035D38C.c
#pragma push

#pragma pop

// --- auto/text_8035D9DC.c
#pragma push

#pragma pop

// --- auto/text_8035E648.c
#pragma push

#pragma pop

// --- auto/text_8035F14C.c
#pragma push

#pragma pop

// --- auto/text_8035F194.c
#pragma push

#pragma pop

// --- auto/text_8035F2CC.c
#pragma push

#pragma pop

// --- auto/text_8035F41C.c
#pragma push

#pragma pop

// --- auto/text_8035F564.c
#pragma push

#pragma pop

// --- auto/text_8035F6A4.c
#pragma push

#pragma pop

extern void fn_803717D4(void *, void *);
extern void CalcGlobalMtx__Q34nw4r2ef15ParticleManagerFPQ34nw4r4math5MTX34(void *, void *);
extern void PSMTXInverse(void *, void *);
extern void PSMTXMultVec(void *, void *, void *);
extern void mtx34_rotate_vec3(void *, void *, void *);
extern float FrSqrt__Q24nw4r4mathFf(float);
extern float lbl_8055EB10;
extern float lbl_8055EB38;
#define CHK(p, line, off) do { \
    int v4 = 1, v3 = 1, v2 = 1, v1 = 1, v5 = 1, v0 = 1; \
    if (!(((unsigned)(p) & 0xFF000000) == 0x80000000 || ((unsigned)(p) & 0xFF800000) == 0x81000000)) v0 = 0; \
    if (!(v0 || ((unsigned)(p) & 0xF8000000) == 0x90000000)) v1 = 0; \
    if (!(v1 || ((unsigned)(p) & 0xFF000000) == 0xC0000000)) v2 = 0; \
    if (!(v2 || ((unsigned)(p) & 0xFF800000) == 0xC1000000)) v3 = 0; \
    if (!(v3 || ((unsigned)(p) & 0xF8000000) == 0xD0000000)) v4 = 0; \
    if (!(v4 || ((unsigned)(p) & 0xFFFFC000) == 0xE0000000)) v5 = 0; \
    if (!v5) Panic__Q24nw4r2dbFPCciPCce(lbl_804902C0, line, lbl_804902C0 + off, p); \
} while (0)
extern char lbl_804902C0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#define WGF (*(volatile unsigned char *)0xCC008000)
#define WGF16 (*(volatile unsigned short *)0xCC008000)
#define WGFF (*(volatile float *)0xCC008000)
#define PUT(n, type) do { int k; \
    if ((type) == 0 || (type) == 1) { for (k = 0; k < (n); k++) WGF = 0; } \
    else if ((type) == 2 || (type) == 3) { for (k = 0; k < (n); k++) WGF16 = 0; } \
    else if ((type) == 4) { for (k = 0; k < (n); k++) WGFF = lbl_8055EB14; } } while (0)
#define ATTR(d, c, t) do { \
    if ((d) == 1) { if ((c) == 0) PUT(3, t); else if ((c) == 1) PUT(2, t); } \
    else if ((d) == 2) WGF = 0; \
    else if ((d) == 3) WGF16 = 0; } while (0)
extern float lbl_8055EB14;
char *fn_8035F194(char *);
char *fn_8035F2CC(char *);
typedef void (*strategy_fn)(void);
strategy_fn fn_8035F14C(int a, int b) {
    switch (b) {
    case 0:
        return (strategy_fn)fn_8035F2CC;
    default:
        return (strategy_fn)fn_8035F194;
    }
}

void* fn_8035F564(char*, char*);
char *fn_8035F41C(char *, char *);
strategy_fn fn_8035F170(int a, int b) {
    switch (b) {
    case 0:
        return (strategy_fn)fn_8035F564;
    default:
        return (strategy_fn)fn_8035F41C;
    }
}

extern char lbl_804902C0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
char *fn_8035F194(char *self)
{
    unsigned addr = (unsigned)self;
    char *p;
    if (!(((((((addr & 0xff000000U) == 0x80000000U ||
        (addr & 0xff800000U) == 0x81000000U ? 1 : 0) ||
        (addr & 0xf8000000U) == 0x90000000U ? 1 : 0) ||
        (addr & 0xff000000U) == 0xc0000000U ? 1 : 0) ||
        (addr & 0xff800000U) == 0xc1000000U ? 1 : 0) ||
        (addr & 0xf8000000U) == 0xd0000000U ? 1 : 0) ||
        (addr & 0xffffc000U) == 0xe0000000U ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804902C0, 0x470, lbl_804902C0 + 0xde, self);
    p = *(char **)(self + 0x38);
    while (p && *(int *)(p + 12) != 1)
        p = *(char **)(p + *(unsigned short *)(self + 0x42) + 4);
    return p;
}

char *fn_8035F2CC(char *self)
{
    unsigned addr = (unsigned)self;
    char *p;
    if (!(((((((addr & 0xff000000U) == 0x80000000U ||
        (addr & 0xff800000U) == 0x81000000U ? 1 : 0) ||
        (addr & 0xf8000000U) == 0x90000000U ? 1 : 0) ||
        (addr & 0xff000000U) == 0xc0000000U ? 1 : 0) ||
        (addr & 0xff800000U) == 0xc1000000U ? 1 : 0) ||
        (addr & 0xf8000000U) == 0xd0000000U ? 1 : 0) ||
        (addr & 0xffffc000U) == 0xe0000000U ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804902C0, 0x477, lbl_804902C0 + 0xde, self);
    p = *(char **)(self + 0x3c);
    while (p && *(int *)(p + 12) != 1)
    {
        p = *(char **)(p + *(unsigned short *)(self + 0x42));
        while (p && *(int *)(p + 12) != 1)
            p = *(char **)(p + *(unsigned short *)(self + 0x42));
    }
    return p;
}

char *fn_8035F41C(char *self, char *current)
{
    unsigned addr = (unsigned)self;
    char *p;
    if (!(((((((addr & 0xff000000U) == 0x80000000U ||
        (addr & 0xff800000U) == 0x81000000U ? 1 : 0) ||
        (addr & 0xf8000000U) == 0x90000000U ? 1 : 0) ||
        (addr & 0xff000000U) == 0xc0000000U ? 1 : 0) ||
        (addr & 0xff800000U) == 0xc1000000U ? 1 : 0) ||
        (addr & 0xf8000000U) == 0xd0000000U ? 1 : 0) ||
        (addr & 0xffffc000U) == 0xe0000000U ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804902C0, 0x47e, lbl_804902C0 + 0xde, self);
    p = *(char **)(current + *(unsigned short *)(self + 0x42) + 4);
    while (p && *(int *)(p + 12) != 1)
        p = *(char **)(p + *(unsigned short *)(self + 0x42) + 4);
    return p;
}

extern float lbl_8055EB14;
extern float lbl_8055EB18;
extern void GXSetClipMode(int);
extern void GXSetNumTevStages(int);
extern void GXSetTevSwapModeTable(int, int, int, int, int);
extern void GXSetTevDirect(int);
extern void GXSetTevColorIn(int, unsigned char, unsigned char, unsigned char, unsigned char);
extern void GXSetTevAlphaIn(int, unsigned char, unsigned char, unsigned char, unsigned char);
extern void GXSetTevColorOp(int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char);
extern void GXSetTevAlphaOp(int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char);
extern void GXSetTevKColorSel(int, unsigned char);
extern void GXSetTevKAlphaSel(int, unsigned char);
extern void GXSetTevSwapMode(int, int, int);
extern void GXSetTevOrder(int, int, int, int);
extern void GXSetNumIndStages(int);
extern void GXSetIndTexOrder(int, unsigned int, unsigned int);
extern void GXSetIndTexCoordScale(int, int, int);
extern void GXSetIndTexMtx(int, void*, signed char);
extern void GXSetTevIndirect(int, int, int, int, int, int, int, int, int, int);
extern void GXSetZCompLoc(int);
extern void GXSetCullMode(int);
extern void GXSetCoPlanar(int);
extern void GXSetBlendMode(int, int, int, int);
extern void GXSetZMode(int, int, int);
extern void GXSetFog(int, float, float, float, float, void*);
typedef struct { unsigned char r, g, b, a; } GXColor;

typedef struct {
    unsigned short f_0;      /* 0x0 */
    unsigned char f_2[3];    /* 0x2 */
    unsigned char f_5;       /* 0x5: tev stage count */
    unsigned char f_6;       /* 0x6 */
    unsigned char f_7;       /* 0x7: indirect flags */
    unsigned char f_8[0x58]; /* 0x8: per-stage arrays */
} EFDrawInfo;

typedef struct {
    unsigned char r, g, b, a;
} GXCol;

extern void GXSetNumChans(int);
extern void GXSetChanCtrl(int, int, int, int, int, int, int);
extern void GXSetChanMatColor(int, GXColor);
extern void GXSetChanAmbColor(int, GXColor);
static int chan_attn(unsigned char c)
{
    if (c != 0)
        return 1;
    return 2;
}
void fn_8035CCB4(char* self, EFDrawInfo* info, char* p2)
{
    int i;
    unsigned short swap;
    int tex;
    unsigned char t;
    char* p1;
    char* p2x;
    GXColor col;

    GXSetClipMode(info->f_0 >> 3 & 1);
    GXSetNumTevStages(info->f_5);
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    p1 = (char*)info;
    p2x = (char*)info;
    for (i = 0; i < info->f_5; i++) {
        GXSetTevDirect(i);
        GXSetTevColorIn(i, p1[0xc], p1[0xd], p1[0xe], p1[0xf]);
        GXSetTevAlphaIn(i, p1[0x30], p1[0x31], p1[0x32], p1[0x33]);
        GXSetTevColorOp(i, p2x[0x1c], p2x[0x1d], p2x[0x1e], p2x[0x1f], p2x[0x20]);
        GXSetTevAlphaOp(i, p2x[0x40], p2x[0x41], p2x[0x42], p2x[0x43], p2x[0x44]);
        GXSetTevKColorSel(i, info->f_8[i + 0x50]);
        GXSetTevKAlphaSel(i, info->f_8[i + 0x54]);
        GXSetTevSwapMode(i, 0, 0);
        t = info->f_8[i];
        if (t == 0) {
            if (*(int*)(self + 0xc4) != 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804902C0, 0x86, lbl_804902C0 + 0x18);
            GXSetTevOrder(i, 0, 0, 4);
        } else if (t == 1) {
            tex = *(int*)(self + 0xc8);
            GXSetTevOrder(i, tex, tex, 4);
        } else {
            GXSetTevOrder(i, 0xff, 0xff, 4);
        }
        p1 += 4;
        p2x += 5;
    }
    if (info->f_0 & 0x40) {
        GXSetNumIndStages(1);
        tex = *(int*)(self + 0xcc);
        GXSetIndTexOrder(0, tex, tex);
        GXSetIndTexCoordScale(0, 0, 0);
        GXSetIndTexMtx(1, (void*)((char*)info + 0x90), info->f_8[0xa0]);
        swap = 1;
        for (i = 0; i < info->f_5; i++) {
            if (info->f_7 & swap)
                GXSetTevIndirect(i, 0, 0, 7, 1, 0, 0, 0, 0, 0);
            swap <<= 1;
        }
    } else {
        GXSetNumIndStages(0);
    }
    GXSetZCompLoc(info->f_0 >> 2 & 1);
    GXSetCullMode(0);
    GXSetCoPlanar(0);
    GXSetBlendMode(info->f_8[0x50], info->f_8[0x51], info->f_8[0x52], info->f_8[0x53]);
    GXSetZMode(info->f_0 & 1, info->f_8[0x68], info->f_0 >> 1 & 1);
    if (info->f_0 & 0x1000) {
        col.r = p2[0x84];
        col.g = p2[0x85];
        col.b = p2[0x86];
        col.a = p2[0x87];
        GXSetFog(p2[0x70], *(float*)(p2 + 0x74), *(float*)(p2 + 0x78), *(float*)(p2 + 0x7c), *(float*)(p2 + 0x80), &col);
    } else {
        *(unsigned int*)&col = 0;
        GXSetFog(0, lbl_8055EB14, lbl_8055EB18, lbl_8055EB14, lbl_8055EB18, &col);
    }
}

extern void GXSetNumChans(int);
extern void GXSetChanCtrl(int, int, int, int, int, int, int);
extern void GXSetChanMatColor(int, GXColor);
extern void GXSetChanAmbColor(int, GXColor);
void fn_8035CFC4(char* self, unsigned char* chan, unsigned char* col)
{
    int i;
    int n;
    int m;
    int a;

    *(int*)(self + 0xb0) = -1;
    *(int*)(self + 0xb4) = -1;
    GXSetNumChans(1);
    if (col[0x60] == 0) {
        GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
    } else {
        if (chan[0x60] == 1) {
            a = 2;
            if (col[0x6c] != 0)
                a = 1;
            GXSetChanCtrl(0, 1, 0, 0, *(unsigned int*)(col + 0x64), 0, a);
        } else {
            GXSetChanCtrl(0, 0, 0, 0, 0, 0, 2);
        }
        if (chan[0x68] == 1) {
            a = 2;
            if (col[0x6c] != 0)
                a = 1;
            GXSetChanCtrl(2, 1, 0, 0, *(unsigned int*)(col + 0x68), 0, a);
        } else {
            GXSetChanCtrl(2, 0, 0, 0, 0, 0, 2);
        }
        GXSetChanCtrl(5, 0, 0, 0, 0, 0, 2);
    }
    {
        GXColor mc;
        mc.r = col[0x98];
        mc.g = col[0x99];
        mc.b = col[0x9a];
        mc.a = col[0x9b];
        GXSetChanMatColor(4, mc);
    }
    {
        GXColor ac;
        ac.r = col[0x9c];
        ac.g = col[0x9d];
        ac.b = col[0x9e];
        ac.a = col[0x9f];
        GXSetChanAmbColor(4, ac);
    }
    self[0xb8] = 0; self[0xb9] = 0; self[0xba] = 0; self[0xbb] = 0;
    self[0xbc] = 0; self[0xbd] = 0; self[0xbe] = 0; self[0xbf] = 0;
    for (i = 0; i < 3; i++) {
        n = chan[0x61 + i];
        switch (n) {
        case 1: self[0xb8] = 1; break;
        case 2: self[0xb9] = 1; break;
        case 3: self[0xb8] = 1; self[0xb9] = 1; break;
        case 4: self[0xba] = 1; break;
        case 5: self[0xbb] = 1; break;
        case 6: self[0xba] = 1; self[0xbb] = 1; break;
        }
        m = chan[0x69 + i];
        switch (m) {
        case 1: self[0xbc] = 1; break;
        case 2: self[0xbd] = 1; break;
        case 3: self[0xbc] = 1; self[0xbd] = 1; break;
        case 4: self[0xbe] = 1; break;
        case 5: self[0xbf] = 1; break;
        case 6: self[0xbe] = 1; self[0xbf] = 1; break;
        }
    }
    for (i = 0; i < 4; i++) {
        n = chan[0x64 + i];
        switch (n) {
        case 1: self[0xb8] = 1; break;
        case 2: self[0xb9] = 1; break;
        case 3: self[0xb8] = 1; self[0xb9] = 1; break;
        case 4: self[0xba] = 1; break;
        case 5: self[0xbb] = 1; break;
        case 6: self[0xba] = 1; self[0xbb] = 1; break;
        }
        m = chan[0x6c + i];
        switch (m) {
        case 1: self[0xbc] = 1; break;
        case 2: self[0xbd] = 1; break;
        case 3: self[0xbc] = 1; self[0xbd] = 1; break;
        case 4: self[0xbe] = 1; break;
        case 5: self[0xbf] = 1; break;
        case 6: self[0xbe] = 1; self[0xbf] = 1; break;
        }
    }
}

extern int fn_8035D9DC(char *, char *, unsigned char *, int);
extern int fn_8035E648(char *, char *, unsigned char *, int, int);
extern void GXSetAlphaCompare(int, int, int, int, int);
void fn_8035D38C(char *self, char *p, unsigned char *info, int a, int b)
{
    CHK(p, 0x170, 0x41);
}

extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
void* fn_8035F564(char* self, char* node)
{
    unsigned short offset;
    char* next;
    int valid5 = 1, valid4 = 1, valid3 = 1, valid2 = 1, valid1 = 1, valid0 = 1;
    unsigned int high = (unsigned int)self & 0xFF000000;
    if (!(high == 0x80000000 || ((unsigned int)self & 0xFF800000) == 0x81000000)) valid0 = 0;
    if (!(valid0 || ((unsigned int)self & 0xF8000000) == 0x90000000)) valid1 = 0;
    if (!(valid1 || high == 0xC0000000)) valid2 = 0;
    if (!(valid2 || ((unsigned int)self & 0xFF800000) == 0xC1000000)) valid3 = 0;
    if (!(valid3 || ((unsigned int)self & 0xF8000000) == 0xD0000000)) valid4 = 0;
    if (!(valid4 || ((unsigned int)self & 0xFFFFC000) == 0xE0000000)) valid5 = 0; 
    if (!valid5) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804902C0, 0x485, lbl_804902C0 + 0xDE, self);
    }
    offset = *(unsigned short*)(self + 0x42);
    next = *(char**)(node + offset);
    while (next && *(int*)(next + 0xC) != 1) {
        next = *(char**)(next + offset);
    }
    return next;
}

char *fn_8035F6A4(char *self, char *a, char *b)
{
    float v[3];
    float t[3];
    char *q;
    char *p20;
    char *p24;
    float sq;
    CHK(b, 0x48d, 0xde);
    *(char **)(self + 4) = a;
    *(char **)self = b;
    p20 = *(char **)(b + 0x20);
    CHK(p20, 0x492, 0x10f);
    fn_803717D4(*(char **)(b + 0x20), self + 8);
    CalcGlobalMtx__Q34nw4r2ef15ParticleManagerFPQ34nw4r4math5MTX34(b, self + 0x38);
    PSMTXInverse(self + 0x38, self + 0x68);
    v[0] = *(float *)(self + 0xc);
    v[1] = *(float *)(self + 0x1c);
    v[2] = *(float *)(self + 0x2c);
    mtx34_rotate_vec3(self + 0x68, v, v);
    sq = v[0]*v[0] + v[1]*v[1] + v[2]*v[2];
    if (sq >= lbl_8055EB38) {
        float r = FrSqrt__Q24nw4r4mathFf(sq);
        v[0] *= r; v[1] *= r; v[2] *= r;
    } else {
        v[0] = 0; v[1] = lbl_8055EB10; v[2] = 0;
    }
    *(float *)(self + 0x98) = v[0];
    *(float *)(self + 0x9c) = v[1];
    *(float *)(self + 0xa0) = v[2];
    t[0] = *(float *)(self + 0x14);
    t[1] = *(float *)(self + 0x24);
    t[2] = *(float *)(self + 0x34);
    PSMTXMultVec(self + 0x68, t, t);
    *(float *)(self + 0xa4) = t[0];
    *(float *)(self + 0xa8) = t[1];
    *(float *)(self + 0xac) = t[2];
    p24 = *(char **)(b + 0x24);
    CHK(p24, 0x4ac, 0x14c);
    q = *(char **)(b + 0x24) + 0x9c;
    CHK(q, 0x4af, 0x188);
    switch (q[0xae]) {
    case 5: case 7: {
        float w[3];
        w[0] = *(float *)(self + 0x6c);
        w[1] = *(float *)(self + 0x7c);
        w[2] = *(float *)(self + 0x8c);
        sq = w[0]*w[0] + w[1]*w[1] + w[2]*w[2];
        if (sq >= lbl_8055EB38) {
            float r = FrSqrt__Q24nw4r4mathFf(sq);
            w[0] *= r; w[1] *= r; w[2] *= r;
        } else {
            w[0] = 0; w[1] = lbl_8055EB10; w[2] = 0;
        }
        *(float *)(self + 0xb0) = w[0];
        *(float *)(self + 0xb4) = w[1];
        *(float *)(self + 0xb8) = w[2];
        break;
    }
    }
    return self;
}

