// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055D138;
extern const float lbl_8055D158;
extern const double lbl_8055D178;
extern const double lbl_8055D170;
extern const double lbl_8055D168;
extern const double lbl_8055D160;
extern double fn_803D4D44(double, double);
int CalcLpfFreq__Q44nw4r3snd6detail4UtilFf(float x)
{
    float f;

    if (x > lbl_8055D138) {
        f = lbl_8055D138;
    } else if (x < lbl_8055D158) {
        f = lbl_8055D158;
    } else {
        f = x;
    }
    return (int)(lbl_8055D160 * fn_803D4D44(lbl_8055D168, lbl_8055D170 * ((double)f - lbl_8055D178)));
}
