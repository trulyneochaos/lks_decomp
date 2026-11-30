// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_80109510(void *);
extern void fn_8010A6E8(void *, void *, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80108FEC(int *self, void *a, void *b)
{
    int *p;
    unsigned int i;

    for (i = 0; i < 9; i++) {
        p = (int *)((char *)*self + i * 0x320);
        if (fn_80109510(p) != 0) {
            fn_8010A6E8(p, a, b);
        }
    }
}
