// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *lbl_80557568;
extern void *fn_8016FEB0(void *);
extern void *fn_8005631C(void *, void *);
extern short fn_8014D1C8(void *);
extern short fn_8014D1B0(void *);
extern void fn_801703C8(void *, int);
int fn_8026F128(char *p, int mode)
{
    void *a;
    int *e;
    int v1;
    int v2;

    if (mode != 3)
        return 0;
    a = fn_8016FEB0(p);
    v1 = -1;
    v2 = -1;
    e = (int *)fn_8005631C(lbl_80557568, a);
    if (e != 0) {
        v1 = fn_8014D1C8((void *)e[4]);
        v2 = fn_8014D1B0((void *)e[4]);
    }
    fn_801703C8(p + 8, v1);
    fn_801703C8(p + 0x10, v2);
    return 1;
}
