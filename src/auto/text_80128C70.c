// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80128C20(void *);
void fn_80128C70(char *p)
{
    int v = *(int *)(p + 0x10);

    if (v == 0 || v == 3)
        *(int *)(p + 0x10) = 3;
    else
        *(int *)(p + 0x10) = 1;
    fn_80128C20(p);
    *(short *)(p + 0x24) = 0xf;
}
