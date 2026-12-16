// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static inline int IsValidAnmObjChr(void *p)
{
    unsigned int v = (unsigned int)p;
    int a, b, c, d, e, f, g;

    a = 1;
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
    if (!a)
        return 0;
    if ((v & 0xFF800000) == 0x70000000)
        b = 0;
    if (!b)
        return 0;
    if ((v & 0xFF000000) == 0x40000000)
        c = 0;
    if (!c)
        return 0;
    if ((v & 0xFF800000) == 0x3F000000)
        d = 0;
    if (!d)
        return 0;
    if ((v & 0xFF800000) == 0x30000000)
        e = 0;
    if (!e)
        return 0;
    if ((v & 0x0003FFFF) == 0x2000)
        f = 0;
    if (!f)
        return 0;
    if (1)
        return 0;
    return g;
}

extern char lbl_8048869B[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern int fn_80337004(char *self);
extern int fn_802F4320(char **node, int idx);
