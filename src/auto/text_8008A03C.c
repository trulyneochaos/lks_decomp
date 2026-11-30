// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8008A03C(char *p, char *out)
{
    *(float *)(out + 0) = *(float *)(p + 0x10);
    *(float *)(out + 4) = *(float *)(p + 0x14);
    *(float *)(out + 8) = *(float *)(p + 0x18);
}

void fn_8008A058(char *p, float v)
{
    *(float *)(p + 0x1c) = v;
}

void fn_8008A060(char *p, float v)
{
    float n = *(float *)(p + 0x1c) + v;
    float hi = *(float *)(p + 0x2c);
    float lo = *(float *)(p + 0x28);
    float r;

    *(float *)(p + 0x1c) = n;
    if (lo <= hi) {
        r = lo >= n ? lo : n;
    } else {
        r = hi;
    }
    *(float *)(p + 0x1c) = r;
}

float fn_8008A09C(char *p)
{
    return *(float *)(p + 0x1c);
}

void fn_8008A0A4(char *p, float *v) {
    float a = v[0], b = v[1], c = v[2];
    *(float *)(p + 4) = a;
    *(float *)(p + 8) = b;
    *(float *)(p + 0xc) = c;
}

void fn_8008A0C0(char *p, float *v) {
    v[0] = *(float *)(p + 4);
    v[1] = *(float *)(p + 8);
    v[2] = *(float *)(p + 0xc);
}

