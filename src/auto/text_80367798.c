// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_80367798(int a, int b, int c, int d)
{
    union { unsigned int w; unsigned char b[4]; } u;
    u.w = a * 0x3f81f635 + b * 0x30a74193 + c * 0x371097e7 + d * 0x7b929 + 0x4bf53;
    u.b[2] ^= u.b[3];
    u.b[1] ^= u.b[2];
    u.b[0] ^= u.b[1];
    return u.w;
}
