// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
void fn_8018134C(char *p)
{
    int i;
    for (i = 0; i < 8; i++) {
        *(int *)(p + i * 4 + 0x3d0) = 0;
    }
}
#pragma optimize_for_size reset
void fn_80181370(char *p, unsigned int i, int v)
{
    if (i >= 8) {
        return;
    }
    *(int *)(p + i * 4 + 0x3d0) = v;
}

int fn_80181388(char *p, unsigned int i)
{
    if (i >= 8) {
        return 0;
    }
    return *(int *)(p + i * 4 + 0x3d0);
}

unsigned char fn_801813A8(char *p)
{
    return *(unsigned char *)(p + 0x3f0);
}
