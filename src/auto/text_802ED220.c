// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Table24 {
    float v[24];
} Table24;
typedef struct Vec3f {
    float x, y, z;
} Vec3f;
extern Table24 lbl_804E11E8;

extern const float lbl_8055E1A8;
extern const float lbl_8055E1B0;
extern const float lbl_8055E1B4;
extern const float lbl_8055E1B8;
extern const float lbl_8055E1BC;
extern char lbl_80557C10;
extern const float lbl_804AD918[];
extern int lbl_80556998;
void fn_8008B640(void *);
void fn_8008B69C(void *, const float *, int);
int fn_8008B6A8(void *, float);
void dtor_8008B650(void *, int);
void fn_802ED220(float *out, void *p)
{
    int n;
    float t;
    void *q;
    float *base;

    if (lbl_80557C10 == 0) {
        lbl_804E11E8.v[0] = lbl_8055E1B4;
        lbl_804E11E8.v[1] = lbl_8055E1B4;
        lbl_804E11E8.v[2] = lbl_8055E1B4;
        lbl_804E11E8.v[3] = lbl_8055E1B4;
        lbl_804E11E8.v[4] = lbl_8055E1B4;
        lbl_804E11E8.v[5] = lbl_8055E1B4;
        lbl_804E11E8.v[6] = lbl_8055E1B4;
        lbl_804E11E8.v[7] = lbl_8055E1B8;
        lbl_804E11E8.v[8] = lbl_8055E1B4;
        lbl_804E11E8.v[9] = lbl_8055E1BC;
        lbl_804E11E8.v[10] = lbl_8055E1B8;
        lbl_804E11E8.v[11] = lbl_8055E1B4;
        lbl_804E11E8.v[12] = lbl_8055E1B4;
        lbl_804E11E8.v[13] = lbl_8055E1B8;
        lbl_804E11E8.v[14] = lbl_8055E1B4;
        lbl_804E11E8.v[15] = lbl_8055E1B4;
        lbl_804E11E8.v[16] = lbl_8055E1B8;
        lbl_804E11E8.v[17] = lbl_8055E1B4;
        lbl_804E11E8.v[18] = lbl_8055E1B4;
        lbl_804E11E8.v[19] = lbl_8055E1B4;
        lbl_804E11E8.v[20] = lbl_8055E1B4;
        lbl_804E11E8.v[21] = lbl_8055E1B4;
        lbl_804E11E8.v[22] = lbl_8055E1B4;
        lbl_804E11E8.v[23] = lbl_8055E1B4;
        lbl_80557C10 = 1;
    }
    if (*(int *)((char *)p + 0xc) == 2) {
        t = lbl_8055E1B0 - *(float *)((char *)p + 4);
    } else {
        t = *(float *)((char *)p + 4);
    }
    if (t < lbl_8055E1A8) t = lbl_8055E1A8;
    if (t > lbl_8055E1B0) t = lbl_8055E1B0;
    fn_8008B640(&q);
    fn_8008B69C(&q, lbl_804AD918, lbl_80556998);
    base = lbl_804E11E8.v;
    if (base != 0) {
        float *b = *(float **)&q;
        n = *(int *)((char *)&q + 4);
        if (b != 0 && n > 0) {
            if (t <= b[0]) {
                out[0] = base[0];
                out[1] = base[1];
                out[2] = base[2];
            } else if (t >= b[n - 1]) {
                int k = n - 1;
                out[0] = base[k * 3 + 0];
                out[1] = base[k * 3 + 1];
                out[2] = base[k * 3 + 2];
            } else {
                int l = fn_8008B6A8(&q, t);
                float f0 = b[l];
                float f1 = b[l + 1];
                float r = (t - f0) / (f1 - f0);
                out[0] = *base + (*(base + 3) - *base) * r;
                out[1] = *(base + 1) + (*(base + 4) - *(base + 1)) * r;
                out[2] = *(base + 2) + (*(base + 5) - *(base + 2)) * r;
            }
        }
    }
    dtor_8008B650(&q, -1);
}
