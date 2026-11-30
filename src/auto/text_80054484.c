// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
int fn_80054484(int *a)
{
    int n = 0;
    int i;

    for (i = 0; i < 0x114; i++) {
        if (a[i] != 0)
            n++;
    }
    return n;
}

int fn_800544B4(int *a, unsigned int i)
{
    if (i >= 0x114) {
        return 0;
    }
    return a[i];
}

void fn_800544D0(int *a)
{
    int i;

    for (i = 0; i < 0x114; i++)
        a[i] = 0;
}
#pragma optimize_for_size reset

