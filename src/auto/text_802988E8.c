// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055D138;
extern const float lbl_8055D158;

static inline float clamp01(float x)
{
    if (x > lbl_8055D138)
        return lbl_8055D138;
    if (x < lbl_8055D158)
        return lbl_8055D158;
    return x;
}

extern const float lbl_8055D138;
extern const float lbl_8055D13C;
extern const float lbl_8055D140;
extern const float lbl_8055D150;
extern const float lbl_8055D154;
extern const float lbl_8055D158;
extern float *lbl_804AA970[];
float fn_802988E8(char *p, float x)
{
    float v;
    float *tbl;
    float t;
    float r;
    int idx;

    if (x > lbl_8055D138) {
        v = lbl_8055D13C;
    } else if (x < lbl_8055D150) {
        v = lbl_8055D150;
    } else {
        v = x;
    }
    idx = *(int *)p;
    tbl = lbl_804AA970[idx];
    v = lbl_8055D138 + v * lbl_8055D154;
    idx = v * lbl_8055D140 + lbl_8055D140;
    t = tbl[idx];
    if (*(unsigned char *)(p + 4) != 0) {
        t = t / tbl[0x200];
        if (t > lbl_8055D138) {
            r = lbl_8055D138;
        } else if (t < lbl_8055D158) {
            r = lbl_8055D158;
        } else {
            r = t;
        }
    } else if (t > lbl_8055D13C) {
        r = lbl_8055D13C;
    } else if (t < lbl_8055D158) {
        r = lbl_8055D158;
    } else {
        r = t;
    }
    return r;
}
