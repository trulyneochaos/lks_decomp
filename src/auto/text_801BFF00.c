// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557938;
extern char lbl_80472260[];
extern int fn_801A68C0(int);
extern void fn_801BF73C(int, void *);
extern void fn_801BF710(int);
extern void fn_801BF720(int, int);
extern void *fn_801BFAE8(int);
extern int fn_801BFFF4(int);
extern void fn_801BFFFC(int, int);
extern int fn_801C0004(int);
extern void *fn_801BF9EC(int);
extern void fn_801C0010(void);
extern int NANDCreateAsync(void *, int, int, void (*)(void), void *);
extern int sprintf(char *, const char *, ...);
void fn_801BFF00(int param_1)
{
    char buf[0x48];
    void *p;
    int r;

    if (fn_801A68C0(lbl_80557938) == 0) {
        fn_801BF73C(lbl_80557938, (void *)param_1);
        fn_801BF710(lbl_80557938);
        fn_801BF720(lbl_80557938, 0xb);
        sprintf(buf, (char *)&lbl_80472260[0] + 0x161, fn_801BFFF4(lbl_80557938));
        strcpy((char *)fn_801BFAE8(lbl_80557938), buf);
        fn_801BFFFC(lbl_80557938, fn_801C0004(lbl_80557938) * 0x1200 + 0x60a0);
        r = NANDCreateAsync(fn_801BFAE8(lbl_80557938), 0x30, 0, fn_801C0010, fn_801BF9EC(lbl_80557938));
        fn_801BF73C(lbl_80557938, (void *)r);
        if (r != 0) {
            fn_801BF720(lbl_80557938, 0x10);
        }
        fn_801BF710(lbl_80557938);
    }
}
