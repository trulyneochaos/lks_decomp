// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8007E62C(int *);
void *fn_801263E0(int *object, int index)
{
    if (object == 0)
        return 0;
    return *(char **)(fn_8007E62C(object) + 0xf0) + index * 0x30;
}
