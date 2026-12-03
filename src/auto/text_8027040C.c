// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0();
extern void *fn_8005631C();
extern void OSReport();
extern void fn_8014D0AC();
extern int lbl_80557568;
extern char lbl_80478708[];
int fn_8027040C(int param_1, int param_2)
{
    int a;
    int b;
    void *p;

    if (param_2 != 2) {
        return 0;
    }
    a = fn_8016FEB0(param_1);
    b = fn_8016FEB0(param_1 + 8);
    p = fn_8005631C(lbl_80557568, a);
    if (p == 0) {
        OSReport(&lbl_80478708);
        return 0;
    }
    fn_8014D0AC(*(int *)((char *)p + 0x10), b);
    (*(void (**)(void *))(*(int *)p + 0x118))(p);
    return 1;
}
