// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3f {
    float x, y, z;
} Vec3f;

typedef struct Curve {
    float *keys;
    int numKeys;
} Curve;

extern float lbl_804DF660[24];
extern char lbl_80557A19;
extern int lbl_80556188;
extern const float lbl_8055C700;
extern const float lbl_8055C714;
extern const float lbl_8055C720;
extern const float lbl_8055C7EC;
extern const float lbl_8055C7F0;
extern const float lbl_804A7288[];

void fn_8008B640(Curve *c);
void fn_8008B69C(Curve *c, const float *keys, int n);
int fn_8008B6A8(Curve *c, float t);
void dtor_8008B650(Curve *c, int flag);

void fn_80227034(Vec3f *out, void *p)
{
    Curve c;
    float t;
    int n;
    Vec3f *base = (Vec3f *)lbl_804DF660;

    if (lbl_80557A19 == 0) {
        lbl_804DF660[0] = lbl_8055C700;
        lbl_804DF660[1] = lbl_8055C700;
        lbl_804DF660[2] = lbl_8055C700;
        lbl_804DF660[3] = lbl_8055C720;
        lbl_804DF660[4] = lbl_8055C700;
        lbl_804DF660[5] = lbl_8055C700;
        lbl_804DF660[6] = lbl_8055C720;
        lbl_804DF660[7] = lbl_8055C7EC;
        lbl_804DF660[8] = lbl_8055C700;
        lbl_804DF660[9] = lbl_8055C7F0;
        lbl_804DF660[10] = lbl_8055C7EC;
        lbl_804DF660[11] = lbl_8055C700;
        lbl_804DF660[12] = lbl_8055C720;
        lbl_804DF660[13] = lbl_8055C7EC;
        lbl_804DF660[14] = lbl_8055C700;
        lbl_804DF660[15] = lbl_8055C720;
        lbl_804DF660[16] = lbl_8055C7EC;
        lbl_804DF660[17] = lbl_8055C700;
        lbl_804DF660[18] = lbl_8055C720;
        lbl_804DF660[19] = lbl_8055C720;
        lbl_804DF660[20] = lbl_8055C700;
        lbl_804DF660[21] = lbl_8055C720;
        lbl_804DF660[22] = lbl_8055C720;
        lbl_804DF660[23] = lbl_8055C700;
        lbl_80557A19 = 1;
    }
    n = *(int *)((char *)p + 0x128);
    if (n == 0) {
        *out = base[lbl_80556188 - 1];
    } else if (n == 1) {
        *out = base[0];
    } else {
        t = *(float *)((char *)p + 0x12c);
        if (t < lbl_8055C700) t = lbl_8055C700;
        if (t > lbl_8055C714) t = lbl_8055C714;
        fn_8008B640(&c);
        fn_8008B69C(&c, (const float *)base, lbl_80556188);
        if (base != 0) {
            float *k;
            if (c.numKeys <= 0)
                goto done;
            k = c.keys;
            if (k == 0)
                goto done;
            if (t <= k[0]) {
                *out = base[0];
            } else if (t >= k[c.numKeys - 1]) {
                int i = c.numKeys - 1;
                *out = base[i];
            } else {
                float f;
                int l = fn_8008B6A8(&c, t);
                Vec3f *v0 = &base[l];
                Vec3f *v1 = &base[l + 1];
                f = (t - k[l]) / (k[l + 1] - k[l]);
                out->x = v0->x + (v1->x - v0->x) * f;
                out->y = v0->y + (v1->y - v0->y) * f;
                out->z = v0->z + (v1->z - v0->z) * f;
            }
        }
    }
done:
    dtor_8008B650(&c, -1);
}
