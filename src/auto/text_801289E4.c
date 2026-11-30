// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_80126508(void *);
extern const float lbl_8055A5E8;
extern const float lbl_8055A650;
extern char lbl_8049EDA0[];

float *fn_801289E4(float *p) {
    fn_80126508(p);
    *(char **)p = lbl_8049EDA0;
    *(int *)(p + 4) = 0;
    p[0x11] = lbl_8055A5E8;
    p[0x12] = lbl_8055A650;
    p[0x13] = lbl_8055A5E8;
    p[0x14] = lbl_8055A5E8;
    p[0x15] = lbl_8055A5E8;
    p[0x16] = lbl_8055A5E8;
    return p;
}
