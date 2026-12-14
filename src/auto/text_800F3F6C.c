// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055A000;
void fn_800F3F6C(unsigned char *p, void *src)
{
    float f0, f1, f2, f3, f4;

    *(unsigned char *)(p + 0x4) = 1;
    memcpy(p + 0x8, src, 0x28);
    f4 = *(float *)(p + 0x2c);
    f1 = lbl_8055A000;
    f0 = f4 / f4;
    f3 = *(float *)(p + 0x28);
    *(float *)(p + 0x40) = f1;
    *(float *)(p + 0x44) = f1;
    *(float *)(p + 0x48) = f3;
    *(float *)(p + 0x4c) = f4;
    f2 = f1 / f3;
    *(float *)(p + 0x3c) = f0;
    f0 = f1 / f4;
    *(float *)(p + 0x30) = f2;
    *(float *)(p + 0x34) = f0;
    f0 = f3 / f3;
    *(float *)(p + 0x38) = f0;
}
