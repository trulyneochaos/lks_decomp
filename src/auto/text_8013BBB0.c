// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80133804(void *, void *);
extern int fn_801336B4(void *, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
int fn_8013BBB0(char *self, int arg, unsigned int n)
{
    int a = arg;
    int idx, x, y, r;
    int *p;
    if (n != 3) return -1;
    idx = fn_80133804(self, &a);
    x = fn_801336B4(self, &a);
    y = fn_801336B4(self, &a);
    r = 0;
    if (x > y) r = 1;
    p = (int *)(*(char **)(self + 8) + idx * 8);
    p[1] = r;
    p[0] = 2;
    return 0;
}
#pragma global_optimizer reset
#pragma optimize_for_size reset
