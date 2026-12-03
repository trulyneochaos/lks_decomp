// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status range).
#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
int fn_8013D9C0(void *self, void *input, unsigned int count)
{
    int index;
    short first;
    short second;
    float *entry;

    if (count != 3)
        return -1;
    first = fn_801336B4(self, &input);
    second = fn_801336B4(self, &input);
    index = fn_80133804(self, &input);
    fn_8013A070(self, first, second);
    entry = (float *)((char *)((int **)self)[2] + index * 8);
    entry[1] = 0.0f;
    *(int *)entry = 3;
    return 0;
}
