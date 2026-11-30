// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void);
extern const float lbl_80559BA8;
extern const float lbl_80559D4C;
extern const float lbl_80559BAC;
extern char lbl_8049AF24[];
float *fn_800DF82C(float *p)
{
    fn_80090740();
    *(char **)p = lbl_8049AF24;
    p[8] = lbl_80559D4C;
    p[9] = lbl_80559BA8;
    p[0xf] = lbl_80559BA8;
    p[0xe] = lbl_80559BA8;
    p[0xd] = lbl_80559BA8;
    p[0x10] = lbl_80559BA8;
    p[0x11] = lbl_80559BAC;
    return p;
}
