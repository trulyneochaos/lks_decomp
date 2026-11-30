// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float m[3][4];
} Mat34;

typedef struct {
    float x, y, z;
} Vec;

extern const float lbl_8055ED04;
extern const float lbl_8055ED30;
void fn_8037FFA0(Mat34 *dst, const Mat34 *src, const Vec *scale)
{
    (void)scale;
    *dst = *src;
}

void fn_80380020(Mat34 *dst, const Vec *scale, const Mat34 *src)
{
    (void)scale;
    *dst = *src;
}

