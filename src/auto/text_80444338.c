// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int a, b, c; } V3;
typedef struct { int tag; V3 v; } Rec;
extern char lbl_804D3370[];
typedef struct Rgba4 { unsigned char r, g, b, a; } Rgba4;
void fn_80444904(char *p, int i, unsigned char *c);
extern unsigned short fn_803D0A48(int);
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

void fn_80444888(unsigned char *out, char *p, unsigned int i)
{
    unsigned char *s = (unsigned char *)(p + (i >> 1) * 4);
    unsigned char a = s[0xd8];
    unsigned char b = s[0xd9];
    unsigned char c = s[0xda];
    unsigned char d = s[0xdb];
    out[0] = a;
    out[1] = b;
    out[2] = c;
    out[3] = d;
}

void fn_804448BC(char *p, unsigned int i, unsigned char *c)
{
    unsigned char a = c[0];
    unsigned char b = c[1];
    unsigned char d = c[2];
    unsigned char e = c[3];
    unsigned char t[4];
    t[0] = a;
    t[1] = b;
    t[2] = d;
    t[3] = e;
    fn_80444904(p, i >> 1, t);
}

void fn_80444904(char *p, int i, unsigned char *c)
{
    unsigned char *d = (unsigned char *)(p + i * 4);
    d[0xd8] = c[0];
    d[0xd9] = c[1];
    d[0xda] = c[2];
    d[0xdb] = c[3];
}

unsigned char fn_80444930(char *p, unsigned int i)
{
    char *q = p + (i >> 1 & 0x7ffffffc);
    return *(unsigned char *)(q + (i & 3) + 0xd8);
}

extern void *lbl_80554200;
extern void fn_803DF160(void *, void *);
void fn_80444948(char *self, unsigned int i, char v) {
    *(char *)(self + (i >> 2) * 4 + (i & 3) + 0xd8) = v;
}

void fn_804452F4(Rec *out, Rec *in) {
    V3 tmp = in->v;
    out->tag = 0;
    out->v = tmp;
}

void fn_804453A8(char *self) {
    void *p = *(void **)(self + 0xd4);
    if (p != 0) {
        fn_803DF160(lbl_80554200, p);
        *(void **)(self + 0xd4) = 0;
        *(unsigned short *)(self + 0xf8) = 0;
    }
}

#pragma cplusplus on
extern "C" void fn_804453F4(VObj *o, int a, int b)
{
    o->v26(a, b, fn_803D0A48(a));
}
#pragma cplusplus reset

void *fn_80445524(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

