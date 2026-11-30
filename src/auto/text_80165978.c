// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void fn_801659E8(void *, int);
extern int fn_80165AF4(void *, void *);
int fn_80165978(char *self, void *a, void *b)
{
    int r;

    fn_801659E8(self, 1);
    r = fn_80165AF4(self, a);
    *(int *)(self + 0xb8) = r;
    if (r == 0)
        return 0;
    r = fn_80165AF4(self, b);
    *(int *)(self + 0xbc) = r;
    return r != 0;
}
