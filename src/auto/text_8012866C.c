// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80126508(void);
extern const float lbl_8055A5E8;
extern char lbl_8049EDE4[];
char *fn_8012866C(char *p)
{
    fn_80126508();
    p[0xc] = 0x14;
    *(char **)p = lbl_8049EDE4;
    p[0xe] = 0;
    *(int *)(p + 0x10) = 0;
    *(float *)(p + 0x6c) = lbl_8055A5E8;
    *(float *)(p + 0x54) = lbl_8055A5E8;
    *(float *)(p + 0x58) = lbl_8055A5E8;
    *(float *)(p + 0x5c) = lbl_8055A5E8;
    *(float *)(p + 0x60) = lbl_8055A5E8;
    *(float *)(p + 0x64) = lbl_8055A5E8;
    *(float *)(p + 0x68) = lbl_8055A5E8;
    return p;
}
