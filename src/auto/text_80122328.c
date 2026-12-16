// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 { float x, y, z; } Vec3;
struct Vec3x4 { float a, b, c, d; };

extern float fn_80072780(Vec3 *out, Vec3 *in);
extern float fn_80072554(Vec3 *dst, float f);
extern float Atan2FIdx__Q24nw4r4mathFff(float, float);
extern int fn_8008D1F8(Vec3 *out, float a, float b, float c, float d);
extern float fn_800ECDB4(float *out, float f);
extern void fn_800E7670(Vec3 *v, float f);
extern int fn_800E7F98(Vec3 *out, void *a, void *b, float f, float g, void *h, int i);
extern float PSVECMag(Vec3 *v);
extern void fn_800E8328(Vec3 *out, Vec3 *a, float f, Vec3 *b);
extern float lbl_8055A51C;
extern float lbl_8055A520;
extern float lbl_8055A524;
extern float lbl_8055A528;
extern float lbl_8055A52C;
extern float lbl_8055A530;
extern float lbl_8055A534;
extern float lbl_8055A538;

int fn_80122328(char *self, void *a, void *b, void *c, float f1)
{
    Vec3 p0;
    Vec3 p1;
    Vec3 d;
    Vec3 v;
    Vec3 w;
    float ang;
    float ang2;
    int i;

    (*(void (**)(void *, Vec3 *))(*(char **)a + 0x18))(a, &p0);
    (*(void (**)(void *, Vec3 *))(*(char **)a + 0x20))(a, &p1);
    d.x = ((Vec3 *)b)->x - p0.x;
    d.y = ((Vec3 *)b)->y - p0.y;
    d.z = ((Vec3 *)b)->z - p0.z;
    if (d.x * d.x + d.z * d.z < f1)
        return 1;
    fn_80072780(&d, &d);
    v.x = d.x * lbl_8055A51C;
    v.y = d.y * lbl_8055A51C;
    v.z = d.z * lbl_8055A51C;
    fn_80072554(&v, lbl_8055A520);
    w.x = d.x - v.x;
    w.y = d.y - v.y;
    w.z = d.z - v.z;
    fn_80072780(&w, &w);
    ang = lbl_8055A524 * Atan2FIdx__Q24nw4r4mathFff(d.z, d.x);
    ang2 = *(float *)(self + 0x1c);
    if (fn_8008D1F8(&w, ang, *(float *)(self + 0x18), *(float *)(self + 0x20), ang2) != 0) {
        ang2 = ang;
        for (i = 0; i < 2; i++) {
            if (i == 0)
                fn_800ECDB4(&ang2, ang + lbl_8055A52C);
            else
                fn_800ECDB4(&ang2, ang - lbl_8055A52C);
            fn_800E7670(&v, ang2 * lbl_8055A530);
            if (fn_800E7F98(&w, &p0, &v, lbl_8055A534, 0.0f, c, 0) != 0) {
                w.x = w.x - ((Vec3 *)self)->x;
                w.y = w.y - ((Vec3 *)self)->y;
                w.z = w.z - ((Vec3 *)self)->z;
                if (i == 0)
                    ang2 = ang2 - PSVECMag(&w) * lbl_8055A528;
                else
                    ang2 = ang2 + PSVECMag(&w) * lbl_8055A528;
            }
        }
        fn_800ECDB4(&ang2, ang2);
        v.x = ang2 * *(float *)(self + 0x18);
        v.y = lbl_8055A534;
        v.z = ang2 * *(float *)(self + 0x18);
        w.x = p0.x + v.x;
        w.y = p0.y + v.y;
        w.z = p0.z + v.z;
        fn_800E8328(&w, &p1, lbl_8055A538, c);
        (*(void (**)(void *, Vec3 *))(*(char **)a + 0x14))(a, &w);
    }
    (*(void (**)(void *, Vec3 *))(*(char **)a + 0x1c))(a, &p1);
    return 0;
}
