// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma cplusplus on
struct G3dChild {
    virtual void unk08() = 0;
    virtual void unk0C() = 0;
    virtual void unk10() = 0;
    virtual void unk14() = 0;
    virtual void unk18() = 0;
    virtual void unk20() = 0;
    virtual void unk24() = 0;
    virtual void unk28(float) = 0;
};
extern int __fpclassifyf(float);
extern char lbl_8048869B[];
typedef struct Bits { unsigned int f0 : 1; unsigned int f1 : 1; unsigned int f2 : 6; unsigned int f3 : 8; unsigned int f4 : 8; unsigned int f5 : 8; } Bits;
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
    int i;

#define PK(top) (((unsigned int)(self)) & ~(0xffffffffu >> (top)) & ~(top))

    if (!((PK(8) == 0x80000000u) || (PK(9) == 0x7f000000u))) ok2 = 0;
    if (ok2) {
        if (PK(11) != 0x70000000u) ok3 = 0;
    }
    if (ok3) {
        if (PK(8) != 0x40000000u) ok4 = 0;
    }
    if (ok4) {
        if (PK(9) != 0x3f000000u) ok5 = 0;
    }
    if (ok5) {
        if (PK(11) != 0x30000000u) ok6 = 0;
    }
    if (ok6) {
        if (PK(14) != 0x20000000u) ok7 = 0;
    }
    if (!ok7) Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x172, lbl_8048869B + 0x61, self);
    okf = (__fpclassifyf(x) > 2 && __fpclassifyf(x) != 1);
    if (!okf) Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x173, lbl_8048869B + 0x39c, x);
    for (i = 0; i < *(int *)((char *)self + 0x18); i++) {
        void *o = *(void **)(*(char **)((char *)self + 0x1c) + i * 4);
        if (o != 0) {
            (*(void (**)(void *, float))(*(char **)o + 0x28))(o, x);
        }
    }
}
#pragma optimize_for_size on
#pragma optimization_level 4
#pragma use_lmw_stmw on
