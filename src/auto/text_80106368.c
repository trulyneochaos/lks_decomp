// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80106368(unsigned char *p)
{
    *(unsigned char *)(p + 0) = 3;
    *(unsigned int *)(p + 8) = 0;
    *(unsigned int *)(p + 4) = 0;
    *(unsigned int *)(p + 0x18) = 0;
    *(unsigned int *)(p + 0xc) = 0;
    *(unsigned int *)(p + 0x10) = 0;
    *(unsigned int *)(p + 0x14) = 0;
    *(unsigned int *)(p + 0x1c) = 0;
    *(unsigned int *)(p + 0x28) = 0;
    *(unsigned int *)(p + 0x2c) = 0;
    *(unsigned int *)(p + 0x30) = 0;
    *(unsigned int *)(p + 0x34) = 0;
    *(unsigned int *)(p + 0x24) = 0;
    *(unsigned char *)(p + 0x44) = 0;
    *(unsigned char *)(p + 0x45) = 0;
}

unsigned int fn_801063B0(unsigned char *p)
{
    unsigned int x = *(unsigned int *)(p + 0x24);
    return (-x | x) >> 31;
}

void fn_801063C4(char *p, unsigned char v)
{
    unsigned char *q = *(unsigned char **)(p + 4);
    if (q != 0) {
        *q = v;
    }
}

int fn_801063D8(unsigned char *p)
{
    int state = p[0];

    if (state == 2) {
        unsigned char *q = *(unsigned char **)(p + 4);
        if (q != 0) return *q;
    } else if (state == 0) {
        unsigned char *q = *(unsigned char **)(p + 8);
        if (q != 0) return *(signed char *)(q + 0x19);
    }
    return 2;
}

