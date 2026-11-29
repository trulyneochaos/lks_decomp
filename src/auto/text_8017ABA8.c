// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80059AB4(void);
extern int fn_8005E31C(void);
extern void fn_801703C8(void*, int);
int fn_8017ABA8(void* p, int k)
{
    int r;
    if (k != 1) return 0;
    fn_80059AB4();
    r = fn_8005E31C();
    fn_801703C8(p, !r);
    return 1;
}
