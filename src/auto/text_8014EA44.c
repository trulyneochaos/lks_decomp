// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_8014E8EC(void *, int);
int fn_8014EA44(void *self, short index)
{
    char *entry = fn_8014E8EC(self, index);
    if (entry == 0)
        return 0;
    return **(int **)(entry + 0xe8);
}
