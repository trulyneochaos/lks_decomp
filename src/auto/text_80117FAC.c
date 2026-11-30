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
