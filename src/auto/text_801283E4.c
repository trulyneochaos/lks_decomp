// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80126508(void);
extern const float lbl_8055A5E8;
extern char lbl_8049EE28[];
char *fn_801283E4(char *p)
{
    fn_80126508();
    p[0xc] = 0x14;
    *(char **)p = lbl_8049EE28;
    p[0xe] = 0;
    *(int *)(p + 0x10) = 0;
    *(int *)(p + 0x14) = 0;
    *(float *)(p + 0x3c) = lbl_8055A5E8;
    *(float *)(p + 0x24) = lbl_8055A5E8;
    *(float *)(p + 0x28) = lbl_8055A5E8;
    *(float *)(p + 0x2c) = lbl_8055A5E8;
    *(float *)(p + 0x30) = lbl_8055A5E8;
    *(float *)(p + 0x34) = lbl_8055A5E8;
    *(float *)(p + 0x38) = lbl_8055A5E8;
    return p;
}
