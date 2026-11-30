// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_8005FE94(int);
extern int fn_8016FEB0(void *);
extern int fn_80181F60(void *, int);
extern int fn_801703C8(void *, int);

int fn_80179A60(char *a, int mode)
{
    int base;

    if (mode != 2) {
        return 0;
    }
    base = fn_8005FE94(0);
    fn_801703C8(a + 8, fn_80181F60((void *)(base + 0x32030), fn_8016FEB0(a)));
    return 1;
}
