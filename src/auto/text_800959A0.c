// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800959A0(float* p, float x, float y, float z, float w)
{
    p[0] = x;
    p[1] = y;
    p[2] = z;
    p[3] = w;
}

float fn_800959B4(float x)
{
    return __fabsf(x);
}

void fn_800959BC(float* out, float* a, float* b, float t)
{
    float r0 = a[0] + t * (b[0] - a[0]);
    float r1 = a[1] + t * (b[1] - a[1]);
    out[0] = r0;
    out[1] = r1;
}

