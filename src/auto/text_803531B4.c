// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_803531B4(float *out, char *p)
{
    volatile float v[3];
    float c, b, a;
    a = *(float *)(p + 0xb0);
    b = *(float *)(p + 0xb4);
    c = *(float *)(p + 0xb8);
    v[0] = a;
    v[1] = b;
    v[2] = c;
    out[0] = a;
    out[1] = b;
    out[2] = c;
}
