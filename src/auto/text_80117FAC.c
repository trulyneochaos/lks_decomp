// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned short fn_80231958(void* p);
void fn_80117FAC(char *p, float value)
{
    char *q = *(char **)(p + 0x540);

    if (q == 0) return;
    *(float *)(q + 0x168) = value;
}

int fn_80117FC0(char *p)
{
    return *(unsigned short *)(p + 0x4b0);
}

unsigned short fn_80117FC8(char *p)
{
    char *q = *(char **)(p + 0x668);

    if (q != 0) return fn_80231958(q + 4);
    return 0xffff;
}

#pragma optimize_for_size on
int fn_80117FE8(char *p, unsigned int x)
{
    int n = *(short *)(p + 0x726);
    int found = 0;
    int i;

    for (i = 0; i < n; i++) {
        if (x == *(unsigned short *)(p + 0x71e)) found = 1;
        p += 2;
    }
    return found;
}
#pragma optimize_for_size reset
