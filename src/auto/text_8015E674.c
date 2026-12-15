// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#define NULL ((void *)0)

extern int atoi(const char *);
static char *advance(char *p, char *zero);
extern unsigned int strlen(const char *);
static char *advance(char *p, char *zero)
{
    if (*p == '\r') {
        *p = 0;
        if (*p != 0) {
            return p + 2;
        }
    }
    return p + 1;
}


void fn_8015E674(char *self, char *arg)
{
    char *p;
    char *line;
    char *t;
    char *f1;
    char *f2;
    char *f3;
    int count;
    int i;

    p = *(char **)(arg + 0x4);
    if (p == 0) {
        return;
    }

    for (; *p != '\n'; ) {
        if (*p == '\r') {
            *p = 0;
            if (*p != 0) {
                p += 2;
                continue;
            }
        }
        p += 1;
    }
    *p = 0;
    p += 1;
    count = atoi(p);

    i = 0;
    for (line = *(char **)(arg + 0x4); i < count; i++) {
        t = p;
        if (*p == '\n') {
            break;
        }
        for (; *p != '\n'; ) {
            if (*p == '\r') {
                *p = 0;
                if (*p != 0) {
                    p += 2;
                    continue;
                }
            }
            p += 1;
        }
        *p = 0;
        if (strlen(t) == 0) {
            break;
        }
        if (*p != 0) {
            p += 2;
        } else {
            p += 1;
        }
        if (strlen(t) != 0) {
            t += 1;
        } else {
            t += 2;
        }
        while (*t != '\t') {
            t++;
        }
        *t = 0;
        if (*t != 0) {
            t += 2;
        } else {
            t += 1;
        }
        f1 = t;
        while (*t != '\t') {
            t++;
        }
        *t = 0;
        if (*t != 0) {
            t += 2;
        } else {
            t += 1;
        }
        f2 = t;
        while (*t != '\t') {
            t++;
        }
        *t = 0;
        if (*t != 0) {
            t += 2;
        } else {
            t += 1;
        }
        f3 = t;
        *(char **)(self + 0x14 + i * 4) = f1;
        *(char **)(self + 0x414 + i * 4) = f2;
        *(char **)(self + 0x814 + i * 4) = f3;
    }
    *(int *)(self + 0x10) = i;
}
