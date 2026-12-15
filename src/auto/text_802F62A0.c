// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int __fpclassifyf(float);
extern char lbl_8048869B[];
#pragma optimize_for_size on
#pragma optimization_level 4
#pragma use_lmw_stmw on
extern void fn_802F62A0(void *, float);
#pragma optimize_for_size on
#pragma optimization_level 4
#pragma use_lmw_stmw on
void fn_802F62A0(void *self, float x)
{
    int ok2 = 1;
    int ok3 = 1;
    int ok4 = 1;
    int ok5 = 1;
    int ok6 = 1;
    int ok7 = 1;
    int okf;
    unsigned int p = (unsigned int)self;
    unsigned int q = (unsigned int)self >> 24;
    int i;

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
    if (!ok7) Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x172, lbl_8048869B + 0x61, self);
    okf = (__fpclassifyf(x) > 2 && __fpclassifyf(x) != 1);
    if (!okf) Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x173, lbl_8048869B + 0x39c, x);
    for (i = 0; i < *(unsigned char *)((char *)self + 0x18); i++) {
        void *o = *(void **)(*(char **)((char *)self + 0x1c) + i * 4);
        if (o != 0) {
            (*(void (**)(void *, float))(*(char **)o + 0x28))(o, x);
        }
    }
}
#pragma optimize_for_size on
#pragma optimization_level 4
#pragma use_lmw_stmw on
