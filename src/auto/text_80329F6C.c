// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80329EAC(const unsigned short *src, float *dst);
typedef struct { unsigned short pad; unsigned short v : 12; unsigned short hi : 4; } F6C;
float fn_80329F6C(const unsigned char *param, float *self)
{
    unsigned short v;
    float out;

    v = (unsigned short)((*(const unsigned int *)param >> 8) & 0xFFF);
    fn_80329EAC(&v, &out);
    return out * self[2] + self[3];
}
