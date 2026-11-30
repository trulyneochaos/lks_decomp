#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_801CC71C(char *base, int idx);
extern int fn_80084044(void *);
extern void *fn_80083FF0(void *);
extern void fn_8036D360(void *, void (*)(void), void *, void *);
extern void fn_80099DC0(void);
void fn_801CCBCC(char *base, int idx, void *arg)
{
    void *obj = fn_801CC71C(base, idx);

    if (obj != 0 && fn_80084044(obj) != 0) {
        fn_8036D360(fn_80083FF0(obj), fn_80099DC0, arg, (void *)1);
    }
}
