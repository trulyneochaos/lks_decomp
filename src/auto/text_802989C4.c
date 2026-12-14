// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055D13C;
extern const float lbl_8055D140;
extern const float lbl_8055D154;
extern const float lbl_8055D158;
extern float *lbl_804AA970[];

float fn_802989C4(int *p, float x)
{
    float v;
    float f;
    float *tbl;
    float t;
    float r;
    int idx;

    if (x > lbl_8055D13C) {
        v = lbl_8055D13C;
    } else if (x < lbl_8055D158) {
        v = lbl_8055D158;
    } else {
        v = x;
    }
    f = v * lbl_8055D140;
    tbl = lbl_804AA970[*p];
    idx = (int)(f * lbl_8055D154 + lbl_8055D140);
    t = tbl[idx];
    if (t > lbl_8055D13C) {
        r = lbl_8055D13C;
    } else if (t < lbl_8055D158) {
        r = lbl_8055D158;
    } else {
        r = t;
    }
    t = r;
    return t;
}
