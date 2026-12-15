// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80472D18[];
#pragma optimization_level 3
int fn_801CB1CC(unsigned char *str);
#pragma optimization_level 3
int fn_801CB530(unsigned char *dst, unsigned char *src) {
    unsigned char *d = dst;
    unsigned char *s = src;
    unsigned int c;
    int n;
    int i;

    while ((c = *s) != 0) {
        if (c < 0x20) {
            if (c == 0x1c) {
                s += 0x4;
                continue;
            }
            n = (signed char)lbl_80472D18[c];
            if (n <= 0) continue;
        } else {
            n = fn_801CB1CC(s);
            if (n == 0) break;
        }
        i = 0;
        if (i < n) {
            if (n > 8) {
                do {
                    d[i] = s[i];
                    d[i + 1] = s[i + 1];
                    d[i + 2] = s[i + 2];
                    d[i + 3] = s[i + 3];
                    d[i + 4] = s[i + 4];
                    d[i + 5] = s[i + 5];
                    d[i + 6] = s[i + 6];
                    d[i + 7] = s[i + 7];
                    i += 8;
                } while (i < n - 8);
            }
            while (i < n) {
                d[i] = s[i];
                i++;
            }
        }
        if (c >= 0x20) break;
        s += lbl_80472D18[c];
        d += n;
    }
    *d = 0;
    return 0;
}
extern char lbl_80472D18[];
extern void OSReport(const char *, ...);
#pragma optimization_level 3
int fn_801CB1CC(unsigned char *str);

#pragma inline_depth 1
static void copyn(unsigned char *dst, const unsigned char *src, int n) {
    int i = 0;
    if (n > 8) {
        do {
            dst[i] = src[i];
            dst[i + 1] = src[i + 1];
            dst[i + 2] = src[i + 2];
            dst[i + 3] = src[i + 3];
            dst[i + 4] = src[i + 4];
            dst[i + 5] = src[i + 5];
            dst[i + 6] = src[i + 6];
            dst[i + 7] = src[i + 7];
            i += 8;
        } while (i < n - 8);
    }
    while (i < n) {
        dst[i] = src[i];
        i++;
    }
}
