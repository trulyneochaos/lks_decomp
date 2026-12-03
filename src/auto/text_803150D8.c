// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048B9D0[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
typedef double Vec[6];
double *fn_803150D8(double **param_1, double *param_2)
{
    double *src;

    if (((unsigned)param_2 & 3) != 0) {
        fn_8045BE3C(lbl_8048B9D0, 0x3d, lbl_8048B9D0 + 0x2c);
    }
    if (*param_1 == 0) {
        fn_8045BE3C(lbl_8048B9D0, 0x3e, lbl_8048B9D0 + 0xc);
    }
    if (param_2 != 0) {
        src = *param_1;
        if (src != 0) {
            *param_2 = *src;
            param_2[1] = src[1];
            param_2[2] = src[2];
            param_2[3] = src[3];
            param_2[4] = src[4];
            param_2[5] = src[5];
            return param_2;
        }
    }
    return 0;
}
