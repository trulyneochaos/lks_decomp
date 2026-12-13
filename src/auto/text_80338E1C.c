// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);
extern int fn_80338898(void *self);
extern int fn_8033766C(void *p, int idx);
extern char lbl_8048E478[];
extern char lbl_804983C2[];
extern char lbl_804983A8[];
extern int lbl_805550C8;
extern int lbl_80556D54;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80338E1C(int *self, unsigned idx)
{
    int local;
    int result;
    short *p;

    if (idx >= 8)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048E478, 0x33e, lbl_8048E478 + 0x2f6);
    if (self[0] == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804983C2, 0x3a, lbl_804983A8, (char *)&lbl_805550C8, (char *)&lbl_80556D54);
    p = (short *)(self[0] + idx * 2);
    if (p[0x28] != -1) {
        local = fn_80338898(self);
        result = fn_8033766C(&local, p[0x28]);
    } else {
        result = 0;
    }
    return result;
}
