// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804D846C[];
extern const float lbl_8055B850;
extern void fn_8016F998(void);
extern int fn_80072160(void *);
extern int fn_803C5908(float);
extern void *fn_8015865C(void);
extern void fn_80247354(void *, int, int);

int fn_801B0F90(int a, int n)
{
    if (n != 1) return 0;
    fn_8016F998();
    {
        unsigned v = fn_80072160(lbl_804D846C);
        int r = fn_803C5908(lbl_8055B850 + (float)v);
        fn_80247354(fn_8015865C(), 0, r);
    }
    return 1;
}
