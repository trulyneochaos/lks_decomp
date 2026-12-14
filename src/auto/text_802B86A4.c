// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3;

extern float fn_8019206C(Vec3 *v);
extern void fn_8009897C(Vec3 *dst, Vec3 *a, Vec3 *b);
extern void fn_801AA290(Vec3 *dst, Vec3 *v);
extern void fn_80192AC0(Vec3 *dst, Vec3 *src, float scale);
extern void fn_80192B14(Vec3 *dst, Vec3 *src);
extern const double lbl_8055D860;

int fn_802B86A4(int a, Vec3 *b, Vec3 *c, int *d, int e, int f, int g, float h)
{
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;

    fn_8009897C(&v1, b, c);
    if (a > *d + e - (1 - g)) {
        *d = *d + 1;
    } else if (a == 0) {
        g = 0;
        if (a - g < *d) {
            *d = *d - 1;
        }
    }
    b->x = h * *d;
    h = h * e;
    if (fn_8019206C(&v1) > h)
        h = fn_8019206C(&v1) - h;
    fn_801AA290(&v2, &v1);
    fn_80192AC0(&v3, &v2, h);
    fn_80192B14(c, &v3);
    return 0;
}
