// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055AE00;
float fn_8016C2C4(void)
{
    return lbl_8055AE00;
}

extern const float lbl_8055AE04;
float fn_8016C2CC(void)
{
    return lbl_8055AE04;
}

#pragma optimize_for_size on
int fn_8016C2D4(const short *value)
{
    return *value != 0;
}

void fn_8016C2E4(short *value, int flag)
{
    if (flag != 0) {
        *value = flag;
        return;
    }
    *value = 0;
}

int fn_8016C300(const short *value)
{
    return *value;
}

int fn_8016C308(const short *value)
{
    return *value > 0;
}

#pragma optimize_for_size reset

