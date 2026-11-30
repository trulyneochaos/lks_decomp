// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
int fn_801319A8(int unused, char *a, char *b)
{
    while (*a != 0) {
        if (*a != *b) return 0;
        a++;
        b++;
    }
    return 1;
}
char *fn_80131A44(unsigned char c, char *p)
{
    while (c != 0xa) {
        p += 1 + (c >> 7);
        c = *p;
    }
    return p + 1;
}

void fn_80131CA0(void)
{
}

void fn_80131CA8(int *value)
{
    value[0] = 0;
    value[1] = 0;
    value[2] = 0;
    value[3] = 0;
}

void fn_80131CC0(int *value)
{
    value[0] = 0;
    value[1] = 0;
    value[2] = 0;
    value[3] = 0;
}

