// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
extern int fn_800EA208(void *);

unsigned int fn_800F733C(char *self, int a, int b, void **out, unsigned int max)
{
    void **p = out;
    unsigned int n = 0;
    char *e = *(char **)(self + 8);
    unsigned int i = 0;
    while (i < *(unsigned int *)(self + 4)) {
        if (a == fn_800EA208(e) && b == *(int *)(e + 0x190)) {
            n++;
            *p++ = e;
            if (max <= n)
                break;
        }
        i++;
        e += 0x198;
    }
    return n;
}
