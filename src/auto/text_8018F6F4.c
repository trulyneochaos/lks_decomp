// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046E15C[];

typedef struct Tok {
    char *a;
    char *b;
} Tok;
extern int strncmp(const char *s1, const char *s2, unsigned long n);

static inline int chrp(const char *s, char c)
{
    int flag = 0;
    do {
        if (*s == c)
            flag = 1;
        else if (flag)
            break;
    } while (*++s != 0);
    return flag;
}

int fn_8018F6F4(void *self)
{
    char *p = *(char **)((char *)self + 4);
    char *q;
    char *r;
    int flag;
    int found;
    int flag2;
    int found2;
    int n;
    int mode;
    char c;

    *(int *)((char *)self + 12) = 0;
    while (*p != 0) {
        c = *p;
        if (c == ',' || c == '"' && p[1] == '"' && p[2] == ',') {
            mode = 1;
        } else {
            mode = 0;
        }
        if (mode) {
            while (1) {
                flag = 0;
                for (q = lbl_8046E15C; *q != 0; q++) {
                    if (*q == c) { flag = 1; break; }
                }
                if (!flag) {
                    p++;
                    if (p == 0) break;
                    if (*p != 0) continue;
                }
                break;
            }
            n = *(int *)((char *)self + 8);
            *(char **)((char *)self + 0xc + n * 8) = p;
            while (1) {
                found = 0;
                for (q = lbl_8046E15C; *q != 0; q++) {
                    if (*q == c) { found = 1; break; }
                }
                if (found) {
                    p++;
                    if (p == 0) break;
                    if (*p != 0) continue;
                }
                break;
            }
            *p = 0;
            q = p + 1;
            while (1) {
                flag2 = 0;
                for (r = lbl_8046E15C; *r != 0; r++) {
                    if (*r == c) { flag2 = 1; break; }
                }
                if (!flag2) {
                    q++;
                    if (q == 0) break;
                    if (*q != 0) continue;
                }
                break;
            }
            n = *(int *)((char *)self + 8);
            *(char **)((char *)self + 0x10 + n * 8) = q;
            while (1) {
                found2 = 0;
                for (r = lbl_8046E15C; *r != 0; r++) {
                    if (*r == c) { found2 = 1; break; }
                }
                if (found2) {
                    q++;
                    if (q == 0) break;
                    if (*q != 0) continue;
                }
                break;
            }
            *q = 0;
            p = q + 1;
            n = *(int *)((char *)self + 8);
            *(int *)((char *)self + 8) = n + 1;
        } else {
            if (strncmp(p, lbl_8046E15C + 5, 2) != 0) {
                if (strncmp(p, lbl_8046E15C + 8, 3) != 0) {
                    if (*p != 0) {
                        p++;
                        if (*p != '\n')
                            continue;
                        p++;
                    }
                }
            }
        }
    }
    return 1;
}
