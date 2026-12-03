// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
extern int fn_80133804(void *, unsigned int *);
extern int fn_801336B4(void *, unsigned int *);
int fn_8013B970(void *self, unsigned int arg, unsigned int count)
{
    int index;
    int left;
    int right;
    int equal;
    int *slot;
    if (count != 3)
        return -1;
    index = fn_80133804(self, &arg);
    left = fn_801336B4(self, &arg);
    right = fn_801336B4(self, &arg);
    equal = 0;
    if (left == right)
        equal = 1;
    slot = *(int **)((char *)self + 8) + index * 2;
    slot[1] = equal;
    slot[0] = 2;
    return 0;
}
#pragma global_optimizer reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
