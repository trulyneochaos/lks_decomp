// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern short lbl_8055AA38;
extern char *fn_8014DCDC(void *, int);
extern void fn_8014CBFC(char *, int);
int fn_8014E1F0(void *a, int b) {
    char *p = fn_8014DCDC(a, 3);
    int off;
    short g = lbl_8055AA38;
    signed char i;
    int n;
    i = 0;
    off = 0;
    for (n = 0; n < 4; n++) {
        char *q = p + off;
        if (*(short *)q <= g) {
            fn_8014CBFC(q, b);
            return i;
        }
        i++;
        off += 6;
    }
    return -1;
}
