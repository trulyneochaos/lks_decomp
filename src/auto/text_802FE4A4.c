// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma optimization_level 4
#pragma use_lmw_stmw on
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int __fpclassifyf(float);
extern int fn_80300B88(void *, int);
extern void fn_80300CAC(void *);
extern char lbl_804896EB[];
extern float lbl_8055E398;
int fn_802FE4A4(void *self, float x)
{
    int ok7 = 1;
    int ok6 = 1;
    int ok5 = 1;
    int ok4 = 1;
    int ok3 = 1;
    int ok2 = 1;
    int okf;
    unsigned int p = (unsigned int)self;
    unsigned int q = (unsigned int)self >> 24;

    if (!(((q << 24) == 0x80000000) || ((p & 0xfffffe00) == 0x7f000000))) ok2 = 0;
    if (ok2) {
        if (!((p & 0xffffffe0) == 0x70000000)) ok3 = 0;
    }
    if (ok3) {
        if (!((q << 24) == 0x40000000)) ok4 = 0;
    }
    if (ok4) {
        if (!((p & 0xfffffe00) == 0x3f000000)) ok5 = 0;
    }
    if (ok5) {
        if (!((p & 0xffffffe0) == 0x30000000)) ok6 = 0;
    }
    if (ok6) {
        if (!((p & 0xffffc000) == 0x20000000)) ok7 = 0;
    }
    if (!ok7) Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x4c0, lbl_804896EB + 0xf, self);
    okf = (__fpclassifyf(x) > 2 && __fpclassifyf(x) != 1);
    if (!okf) Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x4c1, lbl_804896EB + 0x234, x);
    *(float *)((char *)self + 0x10) = x;
    if (lbl_8055E398 == x) {
        if (fn_80300B88(self, 1)) {
            fn_80300CAC(self);
        }
    }
    return 0;
}
typedef struct { unsigned int hi : 8; unsigned int mid : 16; unsigned int lo : 8; } PtrBits;
