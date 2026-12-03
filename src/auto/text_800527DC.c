// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern float fn_80050C28(char *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_800527DC(char **a, char **b)
{
    if (a == 0 || b == 0)
        return 0;
    if (fn_80050C28(*a) < fn_80050C28(*b))
        return -1;
    return fn_80050C28(*a) > fn_80050C28(*b);
}
