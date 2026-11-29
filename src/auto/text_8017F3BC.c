// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short fn_8016FEB0(void);
extern char *fn_800651A8(void);
extern void fn_8010895C(void *, int);
int fn_8017F3BC(int a, int b) {
    short s;
    if (b != 1) return 0;
    s = fn_8016FEB0();
    fn_8010895C(fn_800651A8() + 0xc8, s);
    return 1;
}
