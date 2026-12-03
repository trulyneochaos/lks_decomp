// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void);
extern const float lbl_80559D90;
extern const float lbl_80559D94;
extern const float lbl_80559D98;
extern const float lbl_80559D9C;
extern const float lbl_80559DA0;
extern char lbl_8049B778[];
float *fn_800E0C70(float *p)
{
    char *q = (char *)p;

    fn_80090740();
    *(short *)(q + 0x20) = -1;
    *(char **)q = lbl_8049B778;
    *(char *)(q + 0x22) = 0;
    *(char *)(q + 0x54) = 1;
    *(short *)(q + 0x44) = 0;
    *(float *)(q + 0x40) = lbl_80559D90;
    *(float *)(q + 0x24) = lbl_80559D94;
    *(float *)(q + 0x28) = lbl_80559D94;
    *(float *)(q + 0x2c) = lbl_80559D94;
    *(float *)(q + 0x34) = lbl_80559D98;
    *(float *)(q + 0x30) = lbl_80559D9C;
    *(char *)(q + 0x55) = 1;
    *(char *)(q + 0x56) = 0;
    *(float *)(q + 0x48) = lbl_80559DA0;
    *(float *)(q + 0x4c) = lbl_80559DA0;
    *(float *)(q + 0x50) = lbl_80559DA0;
    return p;
}
