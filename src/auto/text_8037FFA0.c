// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float m[3][4];
} Mat34;

typedef struct {
    float x, y, z;
} Vec;

typedef struct {
    Vec xy;
    float z;
} VecScale3;

extern const float lbl_8055ED04;
extern const float lbl_8055ED30;
void fn_8037FFA0(Mat34 *dst, const Mat34 *src, const Vec *scale)
{
    float s0 = scale->x;
    float s1 = scale->y;
    float s2 = scale->z;
    int i;

    if (s0 == lbl_8055ED04 - lbl_8055ED04) s0 = lbl_8055ED04;
    if (s1 == lbl_8055ED04 - lbl_8055ED04) s1 = lbl_8055ED04;
    if (s2 == lbl_8055ED04 - lbl_8055ED04) s2 = lbl_8055ED04;

    for (i = 0; i < 3; i++) {
        dst->m[i][0] = src->m[i][0] * s0;
        dst->m[i][1] = src->m[i][1] * s0;
        dst->m[i][2] = src->m[i][2] * (i == 0 ? s0 : (i == 1 ? s1 : s2));
    }
}

void fn_80380020(Mat34 *dst, const Vec *scale, const Mat34 *src)
{
    (void)scale;
    *dst = *src;
}

