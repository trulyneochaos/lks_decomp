// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80558694;
extern const float lbl_80558698;
__declspec(noinline) int fn_8005035C(float x, float a, float b)
{
    int r;

    if (x < a) {
        r = 2;
    } else if (x < b) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

int fn_80050384(float x)
{
    return fn_8005035C(x, lbl_80558694, lbl_80558698);
}

