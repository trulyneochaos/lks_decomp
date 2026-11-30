// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_80106DE8(void *);
int fn_80105320(char *p)
{
    int v;

    if (fn_80106DE8(p + 0xc))
        v = *(int *)((char *)fn_80106DE8(p + 0xc) + 4);
    else
        v = 0;
    if (v == 0x27da)
        return 1;
    return 0;
}
