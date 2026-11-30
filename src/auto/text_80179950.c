#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_8005FE94(int);
extern int fn_8016FEB0(void *);
extern signed char fn_80181F08(void *, int, int);
extern int fn_801703C8(void *, int);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80179950(char *a, int mode)
{
    int base;
    int x, y;
    signed char r;

    if (mode != 3) {
        return 0;
    }
    base = fn_8005FE94(0);
    x = fn_8016FEB0(a);
    y = fn_8016FEB0(a + 8);
    r = fn_80181F08((void *)(base + 0x32030), x, y);
    fn_801703C8(a + 0x10, r);
    return 1;
}
