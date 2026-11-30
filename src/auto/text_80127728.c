// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055A5E8;
void fn_80127728(float *p, float v)
{
    p[0x21] = v;
    p[0x23] = lbl_8055A5E8;
}

void fn_80127738(char *p, float v)
{
    *(float *)(p + 0x90) = v;
}
