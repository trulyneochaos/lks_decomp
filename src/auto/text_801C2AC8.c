// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804997C6[];
extern char lbl_80499793[];
extern char lbl_80499782[];
extern char lbl_80499747[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);
extern void fn_802CCF64(void *p);
extern void dtor_802CCFAC(void *p, int flag);
extern void fn_802D0680(void *p, void *q);
extern void fn_80068E7C(void *p, void *a, void *b);
extern void fn_80069088(void *p);
extern void GXSetScissor(unsigned long, unsigned long, unsigned long, unsigned long);

#pragma use_lmw_stmw on

#pragma optimize_for_size on
static inline int check(void *ptr, const char *file, int line, const char *msg)
{
    unsigned int self = (unsigned int)ptr;
    int a, b, c, d, e, f, g;

    f = 1;
    a = f;
    b = f;
    c = f;
    d = f;
    e = f;
    g = f;
    if ((unsigned int)((self & 0xff000000) + 0x80000000) != 0) {
        if ((unsigned int)((self & 0xff800000) + 0x7f000000) != 0) g = 0;
    }
    if (g != 0) {
        if ((unsigned int)((self & 0x7e000000) + 0x70000000) != 0) f = 0;
    }
    if (f != 0) {
        if ((unsigned int)((self & 0x7e000000) + 0x40000000) != 0) e = 0;
    }
    if (e != 0) {
        if ((unsigned int)((self & 0x7e000000) + 0x3f000000) != 0) d = 0;
    }
    if (d != 0) {
        if ((unsigned int)((self & 0x7e000000) + 0x30000000) != 0) c = 0;
    }
    if (c != 0) {
        if ((unsigned int)((self & 0x3fffc000) + 0x20000000) != 0) b = 0;
    }
    if (b != 0) {
        if ((unsigned int)((self & 0xff800000) + 0x81000000) != 0) a = 0;
    }
    if (a == 0) {
        Panic__Q24nw4r2dbFPCciPCce(file, line, msg, ptr);
    }
    return a;
}

#pragma optimize_for_size on
void fn_801C2AC8(char *self, void *a, void *b, unsigned long x, unsigned long y, unsigned long w, unsigned long h)
{
    char tmp[0x68];

    fn_802CCF64(tmp);
    *(int *)(self + 0x3f8) = 0;
    *(char **)(tmp + 0xc) = self + 0xd8;
    fn_802D0680(tmp, self + 0x10);
    check(self + 0x10, lbl_804997C6, 0x97, lbl_80499793);
    check(tmp, lbl_80499782, 0x98, lbl_80499747);
    *(void **)(self + 0x70) = tmp;
    fn_80068E7C(self + 0x10, b, a);
    fn_80069088(self + 0x10);
    GXSetScissor(x, y, w, h);
    ((void (*)(void *))((void *(*)(void *)) * (void **)(*(char **)(self + 0xac) + 0x14))(self + 0x10));
    ((void (*)(void *)) * (void **)(*(char **)self + 0x38))(self);
    dtor_802CCFAC(tmp, -1);
}
