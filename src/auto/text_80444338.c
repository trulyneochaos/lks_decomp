// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int a, b, c; } V3;
typedef struct { int tag; V3 v; } Rec;
extern char lbl_804D3370[];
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
    unsigned int j = i >> 1;
    const unsigned char *s;
    s = (const unsigned char *)(p + 0xd8) + j * 4;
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
unsigned short fn_8044545C(char *self, void *src, unsigned int start, unsigned int count)
{
    unsigned short used, avail;
    unsigned char *buf = *(unsigned char **)(self + 0xd4);
    if (buf == 0)
        return 0;
    used = *(unsigned short *)(self + 0xf8);
    avail = (unsigned short)((used >> 1) - (used != 0));
    if (start >= avail)
        return 0;
    avail = (unsigned short)(avail - start);
    if (count > avail)
        count = avail;
    memcpy(buf + start * 2, src, count * 2);
    used = (unsigned short)(start + count);
    *(unsigned short *)(self + 0xfa) = used;
    *(unsigned short *)(buf + used * 2) = 0;
    return (unsigned short)count;
}

#pragma cplusplus reset

void *fn_80445524(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

extern char lbl_80554218[];
void *fn_80445A04(void)
{
    return lbl_80554218;
}

