// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80133804(void *, void *);
extern int fn_801336B4(void *, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8013BA90(void *self, void *input, unsigned int count)
{
    int index, first, second, result;
    int *entry;

    if (count != 3)
        return -1;
    index = fn_80133804(self, &input);
    first = fn_801336B4(self, &input);
    second = fn_801336B4(self, &input);
    result = 0;
    if (first < second)
        result = 1;
    entry = ((int **)self)[2] + index * 2;
    entry[1] = result;
    entry[0] = 2;
    return 0;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
