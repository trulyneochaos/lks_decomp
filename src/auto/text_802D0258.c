// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804ACCF8[];
extern char lbl_804ACCC4[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern int fn_80069024(void *);
extern int fn_801CB418(void *);
extern void fn_80457D48(void *, void *, void *);

static inline void setVal(void *self, float v)
{
    unsigned int p = *(unsigned int *)self;
    int b1 = 1, b2 = 1, b3 = 1, b4 = 1, b5 = 1, b6 = 1;

    if ((unsigned int)((p & 0xff000000u) + 0x80000000u) == 0) goto L1;
    if ((unsigned int)((p & 0xfffffe00u) + 0x7f000000u) == 0) goto L1;
    b1 = 0;
L1:
    if (b1 == 0) goto L2;
    if ((unsigned int)((p & 0xffffffe0u) + 0x70000000u) == 0) goto L2;
    b2 = 0;
L2:
    if (b2 == 0) goto L3;
    if ((unsigned int)((p & 0xff000000u) + 0x40000000u) == 0) goto L3;
    b3 = 0;
L3:
    if (b3 == 0) goto L4;
    if ((unsigned int)((p & 0xfffffe00u) + 0x3f000000u) == 0) goto L4;
    b4 = 0;
L4:
    if (b4 == 0) goto L5;
    if ((unsigned int)((p & 0xffffffe0u) + 0x30000000u) == 0) goto L5;
    b5 = 0;
L5:
    if (b5 == 0) goto L6;
    if ((unsigned int)((p & 0xffffc000u) + 0x20000000u) == 0) goto L6;
    b6 = 0;
L6:
    if (b6 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804ACCF8, 0x11e, lbl_804ACCC4, p);
    *(float *)((char *)self + 0x2c) = v;
}

static inline float asFloat(int n)
{
    union { int i; float f; } u;
    u.i = n;
    return u.f;
}
