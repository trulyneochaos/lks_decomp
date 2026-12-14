// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801C1CD8();
typedef struct {
    char pad[0xc0];
    int m_flag;      /* 0xc0 */
    void *m_obj;     /* 0xc8 */
} Unit801C236C;

extern int fn_801CB4C4(int);
extern int fn_801CB4A8(int);
extern int fn_801CB4B8(int);
extern int fn_801CB49C(int);
extern int fn_801CBA80(unsigned char *);
extern void fn_801C91EC(void *, void *);
#pragma push
#pragma use_lmw_stmw on
char *fn_801C236C(char *self, char *p, int mode, char *out_flag)
{
    char *r;
    int found;
    int n;

    if (out_flag != 0) {
        char c = 0;
        int one = 1;
        *out_flag = c;
        *(int *)p = one;
        return (char *)1;
    }
    if ((signed char)*p == 0) {
        return p;
    }
    n = 0;
    found = fn_801CB4C4(*p);
    if (found) {
        if (out_flag != 0) {
            char c = 1;
            *out_flag = c;
        }
        n = 1;
    }
    switch (mode) {
    case 1:
        if (fn_801CB4A8(*p)) {
            fn_801C91EC(*(void **)(self + 0xc8), p);
        }
        break;
    case 2:
        if (fn_801CB4B8(*p)) {
            fn_801C91EC(*(void **)(self + 0xc8), p);
        }
        break;
    }
    if (*(int *)(self + 0xc0) == 0) {
        return p;
    }
    r = p + fn_801CBA80((unsigned char *)p);
    if (n) {
        return r;
    }
    while (fn_801CB49C(*r)) {
        r += fn_801C1CD8(r);
    }
    return r;
}
#pragma pop
