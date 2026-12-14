// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802ECF90(void *self, char *s)
{
    int n = 1;
    for (; *s != 0; s++) {
        if (*s == '\n') n++;
    }
    return n;
}

char *fn_802ECFBC(void *self, char *src, unsigned int n)
{
    unsigned int i;
    for (i = 0; i < n; i++) {
        if (!*src) break;
        while (*src != '\n') {
            if (!*src) break;
            src++;
        }
        src++;
    }
    return src;
}

void fn_802ED04C(void) {
}
