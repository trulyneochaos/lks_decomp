// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046E15C[];
extern int strncmp(const char *s1, const char *s2, unsigned long n);

static inline int chrp(const char *q, char c)
{
    int found = 0;
    while (1) {
        if ((signed char)*q == (char)c) found = 1;
        else if (found) break;
        if (*q == 0) break;
        q++;
    }
    return found;
}

int fn_8018F6F4(void *self)
{
    char *p = *(char **)((char *)self + 4);
    char *q;
    char *r;
    int mode;
    int flag;

    *(int *)((char *)self + 8) = 0;
    while (*p != 0) {
        int c = *p;
        if (c == ',' || (c == '"' && p[1] == '"' && p[2] == ','))
            mode = 1;
        else
            mode = 0;
        if (mode) {
            while (1) {
                flag = chrp(lbl_8046E15C, c);
                if (flag) break;
                p++;
                if (p == 0 || *p == 0) break;
            }
            {
                int n = *(int *)((char *)self + 8);
                *(char **)((char *)self + 0xc + n * 8) = p;
            }
            while (1) {
                flag = chrp(lbl_8046E15C, c);
                if (!flag) break;
                p++;
                if (p == 0 || *p == 0) break;
            }
            *p = 0;
            q = p + 1;
            while (1) {
                flag = chrp(lbl_8046E15C, c);
                if (flag) break;
                q++;
                if (q == 0 || *q == 0) break;
            }
            {
                int n = *(int *)((char *)self + 8);
                *(char **)((char *)self + 0x10 + n * 8) = q;
            }
            while (1) {
                flag = chrp(lbl_8046E15C, c);
                if (!flag) break;
                q++;
                if (q == 0 || *q == 0) break;
            }
            *q = 0;
            p = q + 1;
            {
                int n = *(int *)((char *)self + 8);
                *(int *)((char *)self + 8) = n + 1;
            }
        } else {
            if (strncmp(p, lbl_8046E15C + 5, 2) != 0) {
                if (strncmp(p, lbl_8046E15C + 8, 3) != 0) {
                    if (*p != 0) {
                        if (*p == '\n') p++;
                        p++;
                    }
                }
            }
        }
    }
    return 1;
}
