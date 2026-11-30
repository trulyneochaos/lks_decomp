// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_80242B9C(unsigned char *p)
{
    return **(unsigned int **)(p + 0x24);
}

#pragma optimize_for_size on
int fn_80242BA8(unsigned char *param_1)
{
    int count = 0;
    unsigned int off = 0;
    unsigned int i;
    unsigned char *p = *(unsigned char **)(param_1 + 0x24);
    unsigned int n = *(unsigned int *)p;
    for (i = 0; i < n; i++) {
        if (*(unsigned short *)(p + off + 0x22) == 3) {
            count++;
        }
        off += 0xc;
    }
    return count;
}
int fn_80242BE4(unsigned char *param_1)
{
    unsigned char *p = *(unsigned char **)(param_1 + 0x24);
    int count = 0;
    unsigned int i;
    unsigned int n = *(unsigned int *)p;
    unsigned int off = 0;
    for (i = 0; i < n; i++) {
        unsigned char *e = p + off;
        if (*(unsigned short *)(e + 0x22) == 1) {
            count++;
        }
        off += 0xc;
    }
    return count;
}
#pragma optimize_for_size reset
