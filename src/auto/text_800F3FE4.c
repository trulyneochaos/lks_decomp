// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800F3FE4(unsigned char *p, float a, float b, float c, float d)
{
    *(float *)(p + 0x30) = a / *(float *)(p + 0x28);
    *(float *)(p + 0x34) = b / *(float *)(p + 0x2c);
    *(float *)(p + 0x38) = c / *(float *)(p + 0x28);
    *(float *)(p + 0x3c) = d / *(float *)(p + 0x2c);
}

void fn_800F4010(unsigned char *p, float x, float y)
{
    float ox = *(float *)(p + 0x40);
    float oy = *(float *)(p + 0x44);
    float ex = *(float *)(p + 0x48);
    float ey = *(float *)(p + 0x4c);
    *(float *)(p + 0x40) = x;
    *(float *)(p + 0x44) = y;
    *(float *)(p + 0x48) = (ex - ox) + x;
    *(float *)(p + 0x4c) = (ey - oy) + y;
}

void fn_800F404C(unsigned char *p, float x, float y)
{
    *(float *)(p + 0x48) = *(float *)(p + 0x40) + x;
    *(float *)(p + 0x4c) = *(float *)(p + 0x44) + y;
}

void fn_800F4068(unsigned char *p, const unsigned char *q)
{
    p[0x50] = q[0];
    p[0x51] = q[1];
    p[0x52] = q[2];
    p[0x53] = q[3];
}

