// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80285054(void *obj, int index)
{
    if (index > 15)
        return 0;
    return ((int *)((char *)obj + 0x11c))[index];
}
