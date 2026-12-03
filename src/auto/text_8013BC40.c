// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
extern int fn_80133804(void *self, int *arg);
extern int fn_801336B4(void *self, int *arg);
int fn_8013BC40(char *self, int a, unsigned int n)
{
    int args[1];
    int i, x, y, v;
    args[0] = a;
    if (n != 3) return -1;
    i = fn_80133804(self, args);
    x = fn_801336B4(self, args);
    y = fn_801336B4(self, args);
    if (x < y) v = 0; else v = 1;
    {
        int *e = (int *)(*(char **)(self + 8) + i * 8);
        e[1] = v;
        e[0] = 2;
    }
    return 0;
}
