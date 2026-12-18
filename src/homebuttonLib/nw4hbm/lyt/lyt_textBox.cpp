// lyt_textBox.cpp: native C++ (homebuttonLib nw4hbm lyt textBox split).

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

typedef struct { int a, b, c; } V3;
typedef struct { int tag; V3 v; } Rec;

extern "C" {
extern void *mspAllocator__Q36nw4hbm3lyt6Layout[];
extern void MEMFreeToAllocator(void *, void *);
extern int MEMAllocFromAllocator(void *, int);
extern void __dl__FPv(void *);
extern char lbl_80554218[];
extern unsigned short wcslen(int);
extern void *memcpy(void *, const void *, unsigned int);
extern void fn_80444904(char *p, int i, unsigned char *c);
}

void *fn_80444338(void *self, int deleting);

void fn_80444378(void **p);

int fn_80444388(void);

extern "C" void fn_80444390(unsigned int *out, const short *in)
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

extern "C" void fn_80444888(unsigned char *out, const char *p, unsigned int i)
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

extern "C" void fn_804448BC(char *p, unsigned int i, const unsigned char *c)
{
    unsigned char t[4];
    t[0] = c[0];
    t[1] = c[1];
    t[2] = c[2];
    t[3] = c[3];
    fn_80444904(p, i >> 1, t);
}

extern "C" void fn_80444904(char *p, int i, unsigned char *c)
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

extern "C" unsigned char fn_80444930(char *p, unsigned int i)
{
    unsigned int a = i >> 1 & 0x7ffffffc;
    unsigned int b = i & 3;
    p += a;
    p += b;
    return *(unsigned char *)(p + 0xd8);
}

extern "C" void fn_80444948(char *p, unsigned int i, char v) {
    unsigned int a = i >> 1 & 0x7ffffffc;
    unsigned int b = i & 3;
    p += a;
    p += b;
    *(char *)(p + 0xd8) = v;
}

extern "C" void fn_804452F4(Rec *out, Rec *in) {
    V3 tmp = in->v;
    out->tag = 0;
    out->v = tmp;
}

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

extern "C" void fn_804453A8(char *self) {
    void *p = *(void **)(self + 0xd4);
    if (p != 0) {
        MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], p);
        *(void **)(self + 0xd4) = 0;
        *(unsigned short *)(self + 0xf8) = 0;
    }
}

extern "C" void fn_804453F4(VObj *o, int a, int b)
{
    o->v26(a, b, wcslen(a));
}

extern "C" unsigned short fn_8044545C(char *self, void *src, unsigned short start, unsigned short count)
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

extern "C" void *fn_80445524(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

extern "C" void *fn_80445A04(void)
{
    return lbl_80554218;
}
