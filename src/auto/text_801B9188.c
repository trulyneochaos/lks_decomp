// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801B9188(char *p, int *src)
{
    char *q = *(char **)p;

    if (q == 0) return;
    *(int *)(q + 0x30) = *src;
}

void fn_801B91A0(char *p, int *src, float a, float b)
{
    char *q = *(char **)p;

    if (q == 0) return;
    *(int *)(q + 0x30) = *src;
    *(float *)(q + 0x44) = a;
    *(float *)(q + 0x48) = b;
}

void fn_801B91C0(char *p, float value)
{
    char *q = *(char **)p;

    if (q == 0) return;
    *(float *)(q + 0x44) = value;
}

void fn_801B91D4(char *p, float value)
{
    char *q = *(char **)p;

    if (q == 0) return;
    *(float *)(q + 0x48) = value;
}

void fn_801B91E8(char *p, int v, float f)
{
    char *q = *(char **)p;

    if (q == 0) return;
    *(int *)(q + 0x4c) = v;
    *(float *)(q + 0x50) = f;
}

