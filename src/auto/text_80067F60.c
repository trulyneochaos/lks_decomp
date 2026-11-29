// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *fn_800FFBE0(void *, int);
int fn_80101D88(void *, int, int, int);
int fn_80067F60(void *owner, int a, int id, int b, int c)
{
    void *entry = fn_800FFBE0((char *)owner + 4, id);
    if (entry != 0)
        return fn_80101D88(entry, a, b, c);
    return 0;
}
