#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_800FD3C8(void *, int);
extern int fn_80100960(void *);
char *fn_80100084(char *self)
{
    char *p;
    unsigned int i;

    p = fn_800FD3C8(self, 0xd0);
    for (i = 0xd0; i < *(unsigned int *)(self + 8); i++, p += 0xa54) {
        if (fn_80100960(p) == 0)
            return p;
    }
    return 0;
}
