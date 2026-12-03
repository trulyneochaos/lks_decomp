// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma peephole off

int fn_8013C87C(void *self, void *cursor, unsigned int count)
{
    int index;
    int left;
    int right;
    int now;
    int *entry;
    int *base;

    if (count != 3)
        return -1;
    index = fn_80133804(self, &cursor);
    left = fn_801336B4(self, &cursor);
    right = fn_801336B4(self, &cursor);
    now = fn_8012EDDC();
    base = *(int **)((char *)self + 8);
    entry = base + index * 2;
    entry[1] = now % (right - left) + left + 1;
    entry[0] = 2;
    return 0;
}
