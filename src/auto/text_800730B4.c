// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800730B4(char *p, unsigned int idx)
{
    *(unsigned char *)(p + 2) |= (unsigned char)(1 << idx);
}

char *fn_800730CC(unsigned char *p)
{
    if (*(int *)(p + 8) == 0) {
        return 0;
    }
    switch (*p) {
    case 1:
    case 2:
        return (char *)p + 0xc;
    }
    return 0;
}

unsigned char fn_80073114(char *p, signed char c)
{
    unsigned char old = p[1];
    switch (c) {
    case 4: case 8: case 0x10: case 0x20:
    case -4: case -8: case -0x10: case -0x20:
        p[1] = c;
        break;
    default:
        p[1] = 0x20;
        break;
    }
    return old;
}

int fn_80073194(char *p)
{
    char *q = *(char **)(p + 8);
    if (q == 0) {
        return 0;
    }
    return *(int *)(q + 0x1c) - (int)q;
}

