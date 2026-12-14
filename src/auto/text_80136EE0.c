// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055A820;
extern float lbl_8055A824;
extern float fn_8007231C(void);
int fn_80136EE0(float x)
{
    float v = x;
    float d;

    if (v > lbl_8055A820)
        v = lbl_8055A820;
    if (v < lbl_8055A824)
        v = lbl_8055A824;
    d = fn_8007231C();
    return d <= v / lbl_8055A820;
}
