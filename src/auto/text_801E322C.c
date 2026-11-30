// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80122A28(void *, int, int);
extern void fn_80117488(char *, int);
int fn_801E322C(void *self, int idx)
{
    char *p;

    if (idx < 0 || 1 < idx)
        return 0;
    p = fn_80122A28(self, idx, 1);
    if (p != 0)
        p -= 0xc;
    if (p == 0)
        return 0;
    fn_80117488(p, 1);
    return 1;
}
