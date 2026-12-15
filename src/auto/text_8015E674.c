// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#define NULL ((void *)0)

extern int atoi(const char *);
extern unsigned int strlen(const char *);
void fn_8015E674(void *self, void *arg)
{
    char *p;
    char *line;
    char *t;
    int n;
    int i;
    int skip;
    char *f1;
    char *f2;
    char *f3;

    p = *(char **)((char *)arg + 4);
    if (p == 0) {
        return;
    }
    skip = 0;
    while (1) {
        signed char c = p[0];
        if (c == '\n') {
            break;
        }
        if (c == '\r') {
            p[0] = 0;
            if (p[0] != 0) {
                p += 2;
            } else {
                p += 1;
            }
        } else {
            p += 1;
        }
    }
    p[0] = 0;
    p += 1;
    skip = atoi(p);

    i = 0;
    line = *(char **)((char *)arg + 4);
    while (i < skip) {
        t = line;
        if (p[0] == '\n') {
            break;
        }
        while (1) {
            signed char c = p[0];
            if (c == '\n') {
                break;
            }
            if (c == '\r') {
                p[0] = 0;
                if (p[0] != 0) {
                    p += 2;
                } else {
                    p += 1;
                }
            } else {
                p += 1;
            }
        }
        p[0] = 0;
        n = strlen(t);
        if (n == 0) {
            break;
        }
        if (p[0] != 0) {
            p += 2;
        } else {
            p += 1;
        }
        if ((unsigned char)n != 0) {
            t += 1;
        } else {
            t += 2;
        }
        while (t[0] != 9) {
            t += 1;
        }
    }
}
