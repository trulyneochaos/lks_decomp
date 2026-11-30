#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void fn_8014D564(void *, int, int);
extern void *fn_800651A8();
extern void *fn_8014D6A0(void *);
extern void fn_8006759C(void *, void *);
extern int fn_800FFBE0(void *, void *);
extern void fn_80105FA8();

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8014A48C(char *self)
{
    void *a = *(void **)(self + 0x2c);
    char *b;
    fn_8014D564(a, 0x6a, 1);
    b = (char *)fn_800651A8();
    fn_8006759C(b, fn_8014D6A0(a));
    if (fn_800FFBE0(b + 4, fn_8014D6A0(a)) != 0)
        fn_80105FA8();
}
