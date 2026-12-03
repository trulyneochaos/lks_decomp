// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_80190C30(void *p);
unsigned long fn_8019BAA0(void);
void *fn_8019B69C(void *p, int index);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int sprintf(char *dst, const char *fmt, ...);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8033D710(char *self, char *dst)
{
    char *p;
    char *q;
    const char *fmt;
    int a, b;

    q = self + (int)fn_80190C30(self + 0x18) * 0x20;
    p = self + (int)fn_80190C30(self + 0x18) * 0x20;
    fmt = fn_8019B69C((void *)fn_8019BAA0(), 0x241);
    a = *(int *)(q + 0x94);
    b = *(int *)(p + 0x90);
    sprintf(dst, fmt, b, a);
    while (*dst != '\0') {
        if (*dst == '\n' || *dst == 0xd0a) {
            *dst = ' ';
            dst++;
        } else {
            dst++;
        }
    }
}
