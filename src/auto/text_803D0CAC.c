// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_803D2460(double, double *);
extern double fn_803D27F8(double, double);
extern double fn_803D4014(double, double, int);
extern unsigned char lbl_8054CFA0[];
extern void fn_80417AC8(void);
extern int fn_8039AF0C(void *, void *, int, int, void (*)(void), void *);
int fn_80418244(void *arg0, void *arg1) {
    return fn_8039AF0C(arg0, arg1, 0, 0, fn_80417AC8, lbl_8054CFA0 + 0x1000);
}

void fn_80432834(int* p, int v) {
    p[1] = v;
}
