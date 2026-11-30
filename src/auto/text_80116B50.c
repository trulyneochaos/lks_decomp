// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055A29C;
extern const float lbl_8055A2A0;
void fn_80116B50(char *self, float value)
{
    if (value > lbl_8055A29C)
        value = lbl_8055A29C;
    else if (value < lbl_8055A2A0)
        value = lbl_8055A2A0;
    *(float *)(self + 0x704) = value;
}

int fn_80116B7C(char *self)
{
    return *(short *)(self + 0x700) > 0;
}

void fn_80116B90(char *self, float value)
{
    *(float *)(self + 0x72c) = value;
}
