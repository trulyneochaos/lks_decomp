// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int a, b, c; } V3;
typedef struct { int tag; V3 v; } Rec;
extern char lbl_804D3370[];
typedef struct UnkSub5020 { char pad[0x24]; float unk_24; float unk_28; float unk_2c; float unk_30; } UnkSub5020;
typedef struct UnkSelf { int unk_0; int unk_4; int unk_8; int unk_c; } UnkSelf;
typedef struct UnkV4 { int a, b, c, d; } UnkV4;
extern int fn_80448550(void *);
extern float fn_8044B2B8(void *);
extern float fn_8044B354(const void *);
extern int fn_80449650(unsigned char *);
extern float fn_80449658(void *);
extern float fn_80449444(const void *);
extern float fn_804497D8(void *);
extern void *fn_8044B36C(const void *);
extern unsigned short fn_8044A53C(void *, unsigned short);
extern void fn_804452F4(Rec *, Rec *);
typedef struct Rgba4 { unsigned char r, g, b, a; } Rgba4;
void fn_80444904(char *p, int i, unsigned char *c);
extern unsigned short wcslen(int);
#pragma cplusplus on
class VObj {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual void v26(int a, int b, int c);
};
extern "C" char lbl_804D338C[];
extern "C" float lbl_80495E10[];
extern "C" void fn_80442E8C(char *);
extern "C" void fn_8043DB50();
extern "C" void __construct_array(void *, void *, void *, int, int);
extern "C" void fn_8043FD74(int *);
extern "C" void memset(void *, int, int);
extern "C" void *fn_8044A0CC(void);
extern "C" void fn_8044A160(void *, void *);
extern "C" int fn_80443DB0(void *);
extern "C" void *fn_8043FD80(void *, void *, void *);
#pragma cplusplus reset
extern void __dl__FPv(void *);
void *fn_80444338(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

void fn_80444378(void** p) {
    *p = lbl_804D3370;
}

int fn_80444388(void)
{
    return 0x0;
}

void fn_80444390(unsigned int *out, const short *in)
{
    union {
        unsigned char channel[4];
        unsigned int word;
    } color;

    color.channel[0] = in[0] < 0 ? 0 : in[0] > 255 ? 255 : in[0];
    color.channel[1] = in[1] < 0 ? 0 : in[1] > 255 ? 255 : in[1];
    color.channel[2] = in[2] < 0 ? 0 : in[2] > 255 ? 255 : in[2];
    color.channel[3] = in[3] < 0 ? 0 : in[3] > 255 ? 255 : in[3];
    *out = color.word;
}

void fn_80444888(unsigned char *out, const char *p, unsigned int i)
{
    unsigned char *s;
    i = i >> 1;
    i = i * 4;
    s = (unsigned char *)(p + 0xd8) + i;
    out[0] = s[0];
    out[1] = s[1];
    out[2] = s[2];
    out[3] = s[3];
}

void fn_804448BC(char *p, unsigned int i, const unsigned char *c)
{
    unsigned char t[4];
    t[0] = c[0];
    t[1] = c[1];
    t[2] = c[2];
    t[3] = c[3];
    fn_80444904(p, i >> 1, t);
}

void fn_80444904(char *p, int i, unsigned char *c)
{
    unsigned char u0, u1, u2;
    p = p + i * 4;
    u0 = c[0];
    u1 = c[1];
    *(unsigned char *)(p + 0xd8) = u0;
    u2 = c[2];
    *(unsigned char *)(p + 0xd9) = u1;
    u1 = c[3];
    *(unsigned char *)(p + 0xda) = u2;
    *(unsigned char *)(p + 0xdb) = u1;
}

unsigned char fn_80444930(char *p, unsigned int i)
{
    unsigned int a = i >> 1 & 0x7ffffffc;
    unsigned int b = i & 3;
    p += a;
    p += b;
    return *(unsigned char *)(p + 0xd8);
}

extern void *mspAllocator__Q36nw4hbm3lyt6Layout[];
extern void MEMFreeToAllocator(void *, void *);
void fn_80444948(char *p, unsigned int i, char v) {
    unsigned int a = i >> 1 & 0x7ffffffc;
    unsigned int b = i & 3;
    p += a;
    p += b;
    *(char *)(p + 0xd8) = v;
}

#pragma cplusplus on
extern float lbl_80495E10[];
extern double lbl_80495E18[];
extern "C" void fn_804497A8(void *, float);
extern "C" void fn_804452F4(Rec *, Rec *);
extern "C" int fn_80444EC8(float *out, unsigned char *w, unsigned short *start, int len, unsigned char *overflow, float limit)
{
    struct Reader { unsigned short *p; unsigned short (Reader::*next)(); };
    struct Context { void *writer; unsigned short *p; float x, y; int flags; };
    struct Rect { float left, top, right, bottom; };
    struct Processor { virtual void a(); virtual void b(); virtual int process(Rect *, unsigned short, Context *); };
    struct Font { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual int width(unsigned short); };
    union Conv { double d; struct { unsigned int hi, lo; } u; };
    register Context ctx = {w, start, 0, 0, 0};
    Reader reader;
    Rec *fr = (Rec *)fn_80448550(w);
    register float x = lbl_80495E10[0];
    register int space = 0;
    fn_804452F4((Rec *)&reader, fr);
    register unsigned short *prev = reader.p;
    Rect *r = (Rect *)out;
    r->right = r->left = x;
    register float h = fn_8044B2B8(w);
    r->top = x > h ? h : x;
    h = fn_8044B2B8(w);
    r->bottom = lbl_80495E10[0] < h ? h : lbl_80495E10[0];
    *overflow = 0;
    reader.p = start;
    register Rect saved;
    saved.left = r->left;
    saved.top = r->top;
    saved.right = r->right;
    saved.bottom = r->bottom;
    Conv *c = (Conv *)&ctx.flags;
    unsigned short ch = (reader.*reader.next)();
    float zero = lbl_80495E10[0];
    double bias = lbl_80495E18[0];
    while (reader.p - start <= len) {
        if ((int)ch < 32) {
            Rect box = {x, zero, zero, zero};
            ctx.p = reader.p;
            ctx.flags = !space;
            fn_804497A8(w, x);
            int op = ((Processor *)fn_8044B36C(w))->process(&box, ch, &ctx);
            reader.p = ctx.p;
            r->left = r->left > box.left ? box.left : r->left;
            r->top = r->top > box.top ? box.top : r->top;
            r->right = r->right < box.right ? box.right : r->right;
            r->bottom = r->bottom < box.bottom ? box.bottom : r->bottom;
            x = fn_804497D8(w);
            if (r->right - r->left > limit) {
                *overflow = 1;
                break;
            }
            if (op == 4) return len;
            if (op == 1) space = 0;
            else if (op == 2) space = 1;
            else if (op == 3) break;
        } else {
            if (space) x += fn_8044B354(w);
            space = 1;
            if (fn_80449650(w)) x += fn_80449658(w);
            else {
                float scale = fn_80449444(w);
                register unsigned int bits = ((Font *)fn_80448550(w))->width(ch);
                c->u.lo = bits ^ 0x80000000;
                c->u.hi = 0x43300000;
                float v = ((float)c->d - (float)bias) * scale;
                x += v;
            }
            r->left = r->left > x ? x : r->left;
            r->right = r->right < x ? x : r->right;
            if (r->right - r->left > limit) {
                *overflow = 1;
                break;
            }
        }
        prev = reader.p;
        ch = (reader.*reader.next)();
        saved.left = r->left;
        saved.top = r->top;
        saved.right = r->right;
        saved.bottom = r->bottom;
    }
    if (*overflow && prev) {
        r->left = saved.left;
        r->top = saved.top;
        r->right = saved.right;
        r->bottom = saved.bottom;
        return prev - start;
    }
    return reader.p - start;
}
#pragma cplusplus reset

void fn_804452F4(Rec *out, Rec *in) {
    V3 tmp = in->v;
    out->tag = 0;
    out->v = tmp;
}

extern int MEMAllocFromAllocator(void *, int);
#pragma cplusplus on
extern "C" void fn_8044532C(VObj *o, int n)
{
    unsigned int size;
    if (n != 0) {
        size = (unsigned short)((n + 1) << 1);
        if (size > *(unsigned short *)((char *)o + 0xf8)) {
            o->v24();
            *(int *)((char *)o + 0xd4) = MEMAllocFromAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], size);
            if (*(int *)((char *)o + 0xd4) != 0)
                *(unsigned short *)((char *)o + 0xf8) = size;
        }
    }
}
#pragma cplusplus reset

void fn_804453A8(char *self) {
    void *p = *(void **)(self + 0xd4);
    if (p != 0) {
        MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], p);
        *(void **)(self + 0xd4) = 0;
        *(unsigned short *)(self + 0xf8) = 0;
    }
}

#pragma cplusplus on
extern "C" void fn_804453F4(VObj *o, int a, int b)
{
    o->v26(a, b, wcslen(a));
}

#pragma cplusplus reset

void *memcpy(void *, const void *, unsigned int);
unsigned short fn_8044545C(char *self, void *src, unsigned short start, unsigned short count)
{
    unsigned char *buf;
    unsigned int used, avail;
    if (*(int *)(self + 0xd4) == 0)
        return 0;
    used = *(unsigned short *)(self + 0xf8);
    avail = (unsigned short)((used >> 1) - (used & 1));
    if (start >= avail)
        return 0;
    avail = (unsigned short)(avail - start);
    if (count > avail)
        count = (unsigned short)avail;
    buf = *(unsigned char **)(self + 0xd4);
    memcpy(buf + (unsigned short)(start * 2), src, (unsigned short)(count * 2));
    used = (unsigned short)(start + count);
    *(unsigned short *)(self + 0xfa) = used;
    *(unsigned short *)(buf + (unsigned short)(used * 2)) = 0;
    return count;
}

#pragma cplusplus reset
#pragma cplusplus on
extern char lbl_804D338C[];
extern float lbl_80495E10[];
extern double lbl_80495E18[];
extern "C" int fn_80442FB8();
extern "C" void fn_80442FB4(void *, int);
extern "C" int MEMGetArena();
extern "C" unsigned int nw4hbm_lyt_unk();
extern "C" void __destroy_arr(void *, void *, int, int);
struct DtorObj {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31();
    virtual float v33();
};
extern "C" void fn_8043DB50(void);
struct Tmp { unsigned char pad[0xfd]; unsigned char flags; unsigned char pad2[2]; };
struct DtorObj2 : DtorObj { virtual void w0(); virtual void w1(); };
extern "C" void fn_804446F8(char *self, int deleting)
{
    if (self == 0)
        return;
    *(void **)self = lbl_804D338C;
    Tmp *t = (Tmp *)self;
    if (((t->flags << 24) & 0x40000000) != 0) {
        (*(DtorObj **)(self + 0xe0))->v2();
        MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], *(void **)(self + 0xe0));
        t->flags &= ~0xc0;
        *(void **)(self + 0xe0) = 0;
    } else {
        (*(DtorObj **)(self + 0xe0))->v0();
        (*(DtorObj **)(self + 0xe0))->v1();
        float f2 = (float)(MEMGetArena() - 0x80000000u);
        *(float *)(self + 0xe8) = f2;
        *(float *)(self + 0xe4) = (float)((double)f2 - *(double *)(*(char **)(self + 0xe0) + 0x5e18));
    }
    if (*(void **)(self + 0x28) != 0 && *(unsigned char *)(*(char **)(self + 0x28) + 0x54) == 0) {
        (*(DtorObj **)(self + 0x28))->v2();
        MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], *(void **)(self + 0x28));
        *(void **)(self + 0x28) = 0;
    }
    ((DtorObj *)self)->v13();
    __destroy_arr(self + 0xd8, fn_8043DB50, 4, 2);
    fn_80442FB4(self, 0);
    if (deleting > 0)
        __dl__FPv(self);
}
#pragma cplusplus reset

void *fn_80445524(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

extern void fn_8044979C(void *);
void fn_80445564(float *self, char *p, char *src);
void fn_8044589C(void *, void *);
extern void fn_8044B260(void *, int);
extern void *fn_80443CE8(void *);
unsigned char buf_80445564[0x70];
void fn_80445564(float *self, char *p, char *src)
{
    float f1 = lbl_80495E10[0];
    unsigned char buf[0x70];
    float v4c, v4a, a, b, ys, xs, ny, nx;
    unsigned char mode;
    int m1, sh;
    self[0] = f1;
    self[1] = f1;
    self[2] = f1;
    self[3] = f1;
    fn_8044979C(src);
    buf[0] = src[0];
    buf[1] = src[1];
    buf[2] = src[2];
    buf[3] = src[3];
    buf[4] = src[4];
    buf[5] = src[5];
    buf[6] = src[6];
    buf[7] = src[7];
    buf[8] = src[8];
    buf[9] = src[9];
    buf[10] = src[10];
    buf[11] = src[11];
    buf[12] = src[12];
    buf[13] = src[13];
    buf[14] = src[14];
    buf[15] = src[15];
    buf[16] = src[16];
    buf[17] = src[17];
    buf[18] = src[18];
    buf[19] = src[19];
    buf[20] = src[20];
    buf[21] = src[21];
    buf[22] = src[22];
    buf[23] = src[23];
    buf[24] = src[24];
    buf[25] = src[25];
    buf[26] = src[26];
    buf[27] = src[27];
    buf[28] = src[28];
    buf[29] = src[29];
    buf[30] = src[30];
    buf[31] = src[31];
    *(int *)(buf + 0x20) = *(int *)(src + 0x20);
    *(int *)(buf + 0x24) = *(int *)(src + 0x24);
    *(int *)(buf + 0x28) = *(int *)(src + 0x28);
    *(int *)(buf + 0x2c) = *(int *)(src + 0x2c);
    *(int *)(buf + 0x30) = *(int *)(src + 0x30);
    *(int *)(buf + 0x34) = *(int *)(src + 0x34);
    *(int *)(buf + 0x38) = *(int *)(src + 0x38);
    *(int *)(buf + 0x3c) = *(int *)(src + 0x3c);
    buf[0x40] = src[0x40];
    buf[0x41] = src[0x41];
    buf[0x42] = src[0x42];
    buf[0x43] = src[0x43];
    *(float *)(buf + 0x44) = *(float *)(src + 0x44);
    *(int *)(buf + 0x48) = *(int *)(src + 0x48);
    *(float *)(buf + 0x4c) = *(float *)(src + 0x4c);
    *(float *)(buf + 0x50) = *(float *)(src + 0x50);
    *(int *)(buf + 0x54) = *(int *)(src + 0x54);
    *(int *)(buf + 0x58) = *(int *)(src + 0x58);
    *(int *)(buf + 0x5c) = *(int *)(src + 0x5c);
    fn_8044589C(self, buf);
    fn_8044B260(buf, -1);
    fn_80443CE8(p);
    v4c = *(float *)(p + 0x4c);
    v4a = *(float *)(p + 0x50);
    mode = *(unsigned char *)(p + 0xfc);
    m1 = mode / 3;
    sh = mode % 3;
    if (m1 == 0) {
        a = lbl_80495E10[0];
    } else if (m1 == 1) {
        a = lbl_80495E10[4];
    } else {
        a = lbl_80495E10[5];
    }
    if (sh == 0) {
        b = lbl_80495E10[0];
    } else if (sh == 1) {
        b = lbl_80495E10[4];
    } else {
        b = lbl_80495E10[5];
    }
    ys = self[3] - self[0];
    xs = self[2] - self[1];
    ny = (v4c - ys) * a + ys + v4c;
    nx = (v4a - xs) * b + xs + v4a;
    self[0] = ny;
    self[1] = nx;
    self[2] = ny + ys;
    self[3] = nx + xs;
}

extern char lbl_80554218[];
void *fn_80445A04(void)
{
    return lbl_80554218;
}

#pragma cplusplus on
class LytResBase {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4(int);
    virtual int v5(int);
};
class LytAnimRes {
public:
    virtual void v0();
    virtual void v1();
    virtual int v2();
    virtual int v3();
    virtual int v4(int);
    virtual int v5(int);
};
struct LytRes {
    int unk0;
    int unk4;
};
struct LytSrc {
    char pad0[0x4c];
    unsigned short unk4c;
    unsigned short unk4e;
    unsigned short unk50;
    unsigned short unk52;
    unsigned char unk54;
    char pad55[3];
    int unk58;
    int unk5c;
    int unk60;
    float unk64;
    float unk68;
    float unk6c;
    float unk70;
};
struct LytChild {
    unsigned char pad0[0x54];
    unsigned char unk54;
};
class VDestruct {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4(void *);
    virtual int v5(void *, int);
};
#pragma cplusplus reset

