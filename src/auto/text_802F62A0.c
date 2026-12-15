// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma cplusplus on
struct G3dChild {
    virtual void unk00() = 0;
    virtual void unk04() = 0;
    virtual void unk08() = 0;
    virtual void unk0C() = 0;
    virtual void unk10() = 0;
    virtual void unk14() = 0;
    virtual void unk18() = 0;
    virtual void unk1C() = 0;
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
extern "C" void fn_802F62A0(char *self, float x)
{
    int i;
    int ok7 = 1, ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1;
    int okf;
    unsigned int r = (unsigned int)self;
    unsigned int region = r & 0xff000000;
    if (region != 0x80000000 && (r & 0xff800000) != 0x81000000)
        ok2 = 0;
    if (!ok2 && (r & 0xf8000000) != 0x90000000)
        ok3 = 0;
    if (!ok3 && region != 0xc0000000)
        ok4 = 0;
    if (!ok4 && (r & 0xff800000) != 0xc1000000)
        ok5 = 0;
    if (!ok5 && (r & 0xf8000000) != 0xd0000000)
        ok6 = 0;
    if (!ok6 && (r & 0xffffc000) != 0xe0000000)
        ok7 = 0;
    if (!ok7)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x172, lbl_8048869B + 0x61, self);
    okf = (__fpclassifyf(x) > 2 && __fpclassifyf(x) != 1);
    if (!okf)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x173, lbl_8048869B + 0x39c, x);
    for (i = 0; i < *(int *)(self + 0x18); ++i) {
        G3dChild *obj = (*(G3dChild ***)(self + 0x1c))[i];
        if (obj)
            obj->unk28(x);
    }
}
