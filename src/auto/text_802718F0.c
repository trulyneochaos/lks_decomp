// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802718F0(void *self, char *s)
{
    int n = 1;
    for (; *s != 0; s++) {
        if (*s == '\n') n++;
    }
    return n;
}

char *fn_8027191C(char *dst, char *src, int n)
{
    char c;
    for (; n > 0; n--) {
        c = *src;
        if (c == 0) break;
        if (c == '\n') {
            src++;
        }
        dst = src + 1;
        src++;
        if (*src == '\n') src++;
    }
    return dst;
}

char *fn_80271960(char *a, char *b)
{
    int i = 3;
    char *p = b;
    for (; i > 0; i--) {
        if (*p == 0) break;
        if (*p == '\n') p++;
        p++;
        if (*p == '\n') p++;
    }
    p[-1] = 0;
    return b;
}

int fn_802719AC(unsigned char *p)
{
    return 7 > (unsigned char)(p[0x7D] < 8);
}

void fn_802719CC(void) {
}
