// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char *fn_8005FE94(int);
extern int fn_80181F60(char *, int);
extern void fn_80158654(void);
extern char *fn_8015DFE0(void);
extern int fn_80072160(void *, float);
extern int fn_8015865C(void);
extern void fn_80247354(int, int, int);
extern char lbl_804D846C[];

void fn_802C791C(void)
{
    int r;
    if (fn_80181F60(fn_8005FE94(0) + 0x32030, 0xc1) == 0) {
        fn_80158654();
        r = fn_80072160(lbl_804D846C, *(float *)(fn_8015DFE0() + 0x7fc));
        fn_80247354(fn_8015865C(), 0, r);
    }
}
