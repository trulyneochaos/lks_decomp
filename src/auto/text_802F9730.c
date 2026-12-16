// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned int b0 : 1;
    unsigned int b1 : 7;
    unsigned int b2 : 8;
    unsigned int b3 : 16;
} PackedAddr;

static inline int IsValidAnmObjChr(void *p)
{
    unsigned int v = (unsigned int)p;
    int a, b, c, d, e, f, g;

    a = 1; /* 0x80000000 prefix: reject below */
    b = 1;
    c = 1;
    d = 1;
    e = 1;
    f = 1;
    g = 1;
    if ((v & 0xFF000000) == 0x80000000)
        return 1;
    if ((v & 0xFF800000) == 0x7F000000)
        a = 0;
    if (g == 0)
        return 0;
    if (g == 0)
        return 0;
    if (g == 0)
        return 0;
    if ((v & 0xFF800000) == 0x70000000)
        b = 0;
    if (g == 0)
        return 0;
    if ((v & 0xFF000000) == 0x40000000)
        c = 0;
    if (g == 0)
        return 0;
    if ((v & 0xFF800000) == 0x3F000000)
        d = 0;
    if (g == 0)
        return 0;
    if ((v & 0xFF800000) == 0x30000000)
        e = 0;
    if (g == 0)
        return 0;
    if ((v & 0x0003FFFF) == 0x2000)
        f = 0;
    if (g == 0)
        return 0;
    if (a == 0)
        return 0;
    if (b == 0)
        return 0;
    if (c == 0)
        return 0;
    if (d == 0)
        return 0;
    if (e == 0)
        return 0;
    if (f == 0)
        return 0;
    return 0;
}

extern char lbl_8048869B[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern int fn_80337004(char *self);
extern int fn_802F4320(char **node, int idx);

#pragma use_lmw_stmw on
int fn_802F9730(char *self, char *resMdl, int idx, int next)
{
    char *node;
    int end;
    unsigned short *p;

    if (!IsValidAnmObjChr(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x4d0, lbl_8048869B + 0x61);
    if (*(int *)resMdl == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x4d1, lbl_8048869B + 0xf);
    if (*(int *)(self + 0x10) < fn_80337004(resMdl))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x4d2, lbl_8048869B + 0x6dd);
    switch (next) {
    case 0:
        node = *(char **)resMdl;
        end = fn_802F4320(&node, idx);
        if (*(int *)(self + 0x10) < end)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x4dc, lbl_8048869B + 0x725);
        p = (unsigned short *)(*(char **)(self + 0x14));
        for (end -= idx; end != 0; end--)
            *p++ = 0x8000;
        break;
    case 1:
        if (*(int *)(self + 0x10) <= idx)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x4eb, lbl_8048869B + 0x7c2);
        p = (unsigned short *)(*(char **)(self + 0x14));
        p[idx] = 0x8000;
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x4f6, lbl_8048869B + 0x797);
        break;
    }
    return 0;
}
