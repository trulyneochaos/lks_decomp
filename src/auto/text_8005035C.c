// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80558694;
extern const float lbl_80558698;
#pragma global_optimizer off
__declspec(noinline) int fn_8005035C(float x, float a, float b)
{
    if (x < a)
        return 2;
    if (x < b)
        return 1;
    return 0;
}
#pragma global_optimizer reset
int fn_80050384(float x)
{
    return fn_8005035C(x, lbl_80558694, lbl_80558698);
}

