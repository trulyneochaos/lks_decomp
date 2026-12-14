// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char *lbl_80557970;
int fn_801CB1CC(unsigned char *str);
int strcmp(const char *s1, const char *s2);

static int strchr(unsigned char *s, unsigned char c) {
    while (*s != 0) {
        if (*s == c)
            return 1;
        s++;
    }
    return 0;
}
int fn_801CB904(unsigned char *dst, unsigned char *name) {
    unsigned char *ret;
    int len;

    if (dst != 0) {
        lbl_80557970 = dst;
    }
    for (;;) {
        if (lbl_80557970 == 0) {
            return 0;
        }
        if (*lbl_80557970 == 0) {
            lbl_80557970 = 0;
        } else {
            len = fn_801CB1CC(lbl_80557970);
            if (len > 1) {
                if (strchr(name, *lbl_80557970) != 0) {
                    lbl_80557970 += len;
                }
            }
        }
        if (lbl_80557970 == 0) {
            break;
        }
    }
}
