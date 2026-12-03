// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
extern int fn_80139F24(void *self, short a);
extern int fn_80133804(void *self, void *cursor);
extern short fn_8014DC94(int a);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_8013CD70(void *self, void *cursor, unsigned int count)
{
    int h;
    int index;
    int *entry;

    if (count != 1)
        return -1;
    h = fn_80139F24(self, lbl_8055AA38);
    if (h == 0)
        return -1;
    index = fn_80133804(self, &cursor);
    {
        short v = fn_8014DC94(h);
        entry = *(int **)((char *)self + 8) + index * 2;
        entry[1] = v;
        entry[0] = 2;
    }
    return 0;
}
