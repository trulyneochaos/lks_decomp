// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status range).
extern int fn_801336B4(void *, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8013D9C0(void *self, void *input, unsigned int count)
{
    int index, first, second;
    int *entry;
    if (count != 3)
        return -1;
    first = fn_801336B4(self, &input);
    second = fn_801336B4(self, &input);
    index = fn_80133804(self, &input);
    entry = ((int **)self)[2] + index * 2;
    ((float *)entry)[1] = fn_8013A070(self, first, second);
    entry[0] = 3;
    return 0;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
