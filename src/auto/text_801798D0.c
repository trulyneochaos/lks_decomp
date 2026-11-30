// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8005FE94(int);
int fn_8016FEB0(void *);
void fn_80181ECC(char *, int, int, char);
int fn_801798D0(char *p, int a2);

int fn_801798D0(char *p, int a2)
{
    int base;
    int a;
    int b;

    if (a2 != 3) return 0;
    base = fn_8005FE94(0);
    a = fn_8016FEB0(p);
    b = fn_8016FEB0(p + 8);
    fn_80181ECC((char *)base + 0x32030, a, b, (signed char)fn_8016FEB0(p + 0x10));
    return 1;
}
