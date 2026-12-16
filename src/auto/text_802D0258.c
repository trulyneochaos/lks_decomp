// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804ACCF8[];
extern char lbl_804ACCC4[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern int fn_80069024(void *);
extern int fn_801CB418(char **);
extern int fn_80457D48(char **, void *, int);
typedef struct { char *ptr; } Cursor;

static inline int IsValidPtrSet(const void *p)
{
    return !(((int)((unsigned int)p & 0xFF000000) == (int)0x80000000) ||
             ((int)((unsigned int)p & 0xFF800000) == (int)0x7f000000) ||
             ((int)((unsigned int)p & 0xF8000000) == (int)0x70000000) ||
             ((int)((unsigned int)p & 0xFF000000) == (int)0x40000000) ||
             ((int)((unsigned int)p & 0xFF800000) == (int)0x3f000000) ||
             ((int)((unsigned int)p & 0xF8000000) == (int)0x30000000) ||
             ((int)((unsigned int)p & 0xFFFFC000) == (int)0x20000000));
}

static inline void setVal(void *self, float v)
{
    if (IsValidPtrSet(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804ACCF8, 0x11e, lbl_804ACCC4, self);
    *(float *)((char *)self + 0x2c) = v;
}

static inline float asFloat(int n)
{
    union { int i; float f; } u;
    u.i = n;
    return u.f;
}

extern float lbl_8055DB14;
int fn_802D0258(char *self, char **p)
{
    unsigned char *q;
    int c;
    float v;
    float x, y, z, w;
    int n;

    q = (unsigned char *)*p;
    c = *(unsigned char *)(*(char **)(self + 0));
    *p = (char *)(q + 1);
    q = (unsigned char *)fn_80069024(*(void **)(self + 8));
    x = *(float *)(q);
    y = *(float *)(q + 4);
    z = *(float *)(q + 8);
    w = *(float *)(q + 0xc);

    switch (c) {
    case 0:
        setVal(*(void **)p, x);
        break;
    case 1:
        n = fn_80457D48(*(void **)p, *(void **)(self + 4), fn_801CB418(p));
        v = x + y - asFloat(n);
        v *= lbl_8055DB14;
        setVal(*(void **)p, v);
        break;
    case 2:
        n = fn_80457D48(*(void **)p, *(void **)(self + 4), fn_801CB418(p));
        v = z - asFloat(n);
        setVal(*(void **)p, v);
        break;
    }
    return 0;
}
