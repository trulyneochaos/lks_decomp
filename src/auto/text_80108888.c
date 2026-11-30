// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_80109510(void *);
extern void fn_800F6AA4(void *, void *, void *, void *, void *);
void fn_80108888(int *self, void *a, void *b, void *c, void *d)
{
    char *p = (char *)*self;
    unsigned int i;
    for (i = 0; i < 9; i++) {
        if (fn_80109510(p) != 0) {
            fn_800F6AA4(p + 0x100, a, b, c, d);
        }
        p += 0x320;
    }
}
