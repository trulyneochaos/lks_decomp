// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055A000;
extern const float lbl_8055A010;

void fn_800F3784(char *p)
{
    float v = lbl_8055A000;

    *(float *)(p + 0x0) = v;
    *(float *)(p + 0x4) = v;
    *(float *)(p + 0x8) = v;
    *(float *)(p + 0xc) = v;
}

void fn_800F379C(unsigned char *p)
{
    float a = lbl_8055A000;

    p[0x4] = 0;
    p[0x50] = 0xff;
    p[0x51] = 0xff;
    p[0x52] = 0xff;
    p[0x53] = 0xff;
    *(float *)(p + 0x30) = a;
    *(float *)(p + 0x38) = lbl_8055A010;
    *(float *)(p + 0x3c) = lbl_8055A010;
    *(float *)(p + 0x34) = a;
}

