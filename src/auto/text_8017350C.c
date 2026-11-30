// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_8016FEB0(void *p);
extern void *fn_802EF168(void);
extern void fn_802EF6D8(void *, void *, void *, void *);
int fn_8017350C(void *self, int mode)
{
    void *a;
    void *b;
    void *c;

    if (mode != 3) {
        return 0;
    }
    a = fn_8016FEB0(self);
    b = fn_8016FEB0((char *)self + 8);
    c = fn_8016FEB0((char *)self + 0x10);
    fn_802EF6D8(fn_802EF168(), a, b, c);
    return 1;
}
