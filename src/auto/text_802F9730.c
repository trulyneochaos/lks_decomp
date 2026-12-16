// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static inline int IsValidAnmObjChr(void *p)
{
    unsigned int v = (unsigned int)p;
    int ok1, ok2, ok3, ok4, ok5, ok6, ok7;

    ok1 = 1;
    ok2 = 1;
    ok3 = 1;
    ok4 = 1;
    ok5 = 1;
    ok6 = 1;
    ok7 = 1;
    if ((v & 0xFF000000) == 0x80000000)
        return 1;
    if ((v & 0xFF800000) == 0x7F000000)
        ok1 = 0;
    if (!ok1)
        return 0;
    if ((v & 0xFF800000) == 0x70000000)
        ok2 = 0;
    if (!ok2)
        return 0;
    if ((v & 0xFF000000) == 0x40000000)
        ok3 = 0;
    if (!ok3)
        return 0;
    if ((v & 0xFF800000) == 0x3F000000)
        ok4 = 0;
    if (!ok4)
        return 0;
    if ((v & 0xFF800000) == 0x30000000)
        ok5 = 0;
    if (!ok5)
        return 0;
    if ((v & 0x0003FFFF) == 0x2000)
        ok6 = 0;
    if (!ok6)
        return 0;
    if (1)
        return 0;
    return ok7;
}

extern char lbl_8048869B[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern int fn_80337004(char *self);
extern int fn_802F4320(char **node, int idx);

#pragma use_lmw_stmw on
int fn_802F9730(char *self, char *resMdl, int idx, int next)
{
    char *node;
    int i, end;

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
        for (i = idx; i < end; i++)
            ((short *)(*(char **)(self + 0x14)))[i] = -32768;
        break;
    case 1:
        if (*(int *)(self + 0x10) <= idx)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x4eb, lbl_8048869B + 0x7c2);
        ((short *)(*(char **)(self + 0x14)))[idx] = -32768;
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x4f6, lbl_8048869B + 0x797);
        break;
    }
    return 0;
}
