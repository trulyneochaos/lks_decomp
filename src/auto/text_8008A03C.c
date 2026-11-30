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

void fn_8008A0A4(char *p, float *v) {
    float a = v[0], b = v[1], c = v[2];
    *(float *)(p + 4) = a;
    *(float *)(p + 8) = b;
    *(float *)(p + 0xc) = c;
}

