// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma optimization_level 2
extern int fn_80133804(void *self, int *arg);
extern int fn_801336B4(void *self, int *arg);
int fn_8013BC40(char *self, int a, unsigned int n)
{
    int i, x, y, v;
    if (n != 3) return -1;
    i = fn_80133804(self, &a);
    x = fn_801336B4(self, &a);
    y = fn_801336B4(self, &a);
    v = 0;
    if (x >= y) v = 1;
    {
        int *e = (int *)(*(char **)(self + 8) + i * 8);
        e[1] = v;
        e[0] = 2;
    }
    return 0;
}
