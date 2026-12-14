// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_800D9548(void);
extern void fn_801813B0(void *, int *);
extern int fn_8016FEB0(void *p);
extern void fn_800D9674(void *, int *, int, int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8017E8C4(void *self)
{
    int v[3];
    int local[3];
    void *p;
    int a, b, c, d;

    p = fn_800D9548();
    fn_801813B0(self, v);
    a = fn_8016FEB0((char *)self + 0x18);
    b = fn_8016FEB0((char *)self + 0x20);
    c = fn_8016FEB0((char *)self + 0x28);
    if (p != 0) {
        d = (c != 0);
        local[0] = v[0];
        local[1] = v[1];
        local[2] = v[2];
        fn_800D9674(p, local, (a != 0), b, d);
    }
    return 1;
}
