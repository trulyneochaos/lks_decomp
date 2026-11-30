// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8016BD04(char *p)
{
    if (*(int *)(p + 0xc) == 0) {
        return;
    }
    *(int *)(p + 0x144) = 0;
}

void fn_8016BD1C(char *p, int v)
{
    *(int *)(p + 0x13c) = v;
    *(int *)(p + 0x140) = v;
}
