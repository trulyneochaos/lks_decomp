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

char *fn_801319E4(int c, char *p)
{
    int t;
    int d;

    while (c != 0xa) {
        d = ((c >> 7) & 1) + 1;
        p += d;
        d = *(unsigned char *)p;
        c = (signed char)d;
        if (c == ' ') {
            t = 1;
        } else if (c == '\t') {
            t = 1;
        } else {
            t = c == '\r';
        }
        if (t)
            c = (signed char)d;
    }
    return p;
}

char *fn_80131A44(int ch, char *p)
{
    int d;
    int i;

    while (ch != 0xa) {
        i = (ch >> 7) & 1;
        p = p + i;
        d = *(unsigned char *)(p + 1);
        p = p + 1;
        ch = d;
    }
    return p + 1;
}


char *fn_80131A44(int ch, char *p);
char *fn_80131A68(int c, char *p, char *q)
{
    int t;
    int d;

    d = ((c >> 7) & 1) + 1;
    p += d;
    d = *(unsigned char *)p;
    c = (signed char)d;
    if (c == ' ') {
        t = 1;
    } else if (c == '\t') {
        t = 1;
    } else {
        t = c == '\r';
    }
    if (t)
        c = (signed char)d;
    if (c == 0xa)
        return p;
    d = ((c >> 7) & 1) + 1;
    p += d;
    d = *(unsigned char *)p;
    c = (signed char)d;
    if (c == ' ') {
        t = 1;
    } else if (c == '\t') {
        t = 1;
    } else {
        t = c == '\r';
    }
    if (t)
        c = (signed char)d;
    if (c == 0xa)
        return p;
    return q;
}

#pragma optimize_for_size reset
void fn_80131CA0(void)
{
}

void fn_80131CA4(void) {}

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

