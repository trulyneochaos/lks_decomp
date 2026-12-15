// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma optimization_level 4
#pragma use_lmw_stmw on
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int __fpclassifyf(float);
extern void fn_802F89E0(void *, float);
extern int fn_80300B88(void *, int);
extern void fn_80300CAC(void *);
extern char lbl_804896EB[];
typedef struct { unsigned int hi : 8; unsigned int mid : 16; unsigned int lo : 8; } PtrBits;
#pragma optimize_for_size on
#pragma optimization_level 4
#pragma use_lmw_stmw on
int fn_802FE200(void *self, float x)
{
    int a1 = 1;
    int a2 = 1;
    int a3 = 1;
    int a4 = 1;
    int a5 = 1;
    int a6 = 1;
    int okf;
    unsigned int p = (unsigned int)self;
    unsigned int q = (unsigned int)self >> 24;
    unsigned int r;
    unsigned int s;

    if (!(((q << 24) == 0x80000000) || ((p & 0xfffffe00) == 0x7f000000))) a2 = 0;
    if (a2) {
        if (!((p & 0xffffff00) == 0x70000000)) a3 = 0;
    }
    if (a3) {
        if (!((q << 24) == 0x40000000)) a4 = 0;
    }
    if (a4) {
        if (!((p & 0xfffffe00) == 0x3f000000)) a5 = 0;
    }
    if (a5) {
        if (!((p & 0xffffff00) == 0x30000000)) a6 = 0;
    }
    if (a6) {
        if (!((p & 0xffffc000) == 0x20000000)) a1 = 0;
    }
    if (!a1) Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x4aa, lbl_804896EB + 0xf, self);
    okf = (__fpclassifyf(x) > 2 && __fpclassifyf(x) != 1);
    if (!okf) Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x4ab, lbl_804896EB + 0x1f6, x);
    fn_802F89E0((char *)self + 0xc, x);
    if (fn_80300B88(self, 1)) {
        fn_80300CAC(self);
    }
    return 0;
}
