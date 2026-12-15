// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } V3;

extern const float lbl_80559F84;
extern const float lbl_80559F88;
extern const float lbl_80559F90;
extern void *fn_80050844(void *, int);
extern void fn_80090B8C(void *, void *, void *, void *);
extern double fn_803D4D38(float, float);
extern void PSVECNormalize(const float *, float *);
void fn_800EC954(char *self, float *p1, float *p2, void *p3)
{
    int ret = 0;
    void *v;
    void *p;

    if (*(int *)(self + 8) == 2) {
        v = *(void **)(self + 0x10);
        if (v != 0) {
            float buf[0x11];
            int r = 1;
            if (r) {
                if (fn_80050844(v, 0) != 0) {
                    ret = ((int (*)(void *, float *, void *))(*(void ***)fn_80050844(v, 0))[8])(fn_80050844(v, 0), buf, p3);
                }
            }
            fn_80090B8C(buf, p1, p2, p3);
            (void)r;
        }
    } else if (*(int *)(self + 8) == 3) {
        float m[12];
        p = *(void **)(self + 0x10);
        if (p != 0) {
            ret = ((int (*)(void *, float *, void *))(*(void ***)p)[0x2d])(p, m, p3);
            if (ret != 0) {
                float a[12], b[12], d[12];
                int i;
                p1[0] = m[3];
                p1[1] = m[7];
                p1[2] = m[11];
                for (i = 0; i < 12; i++) {
                    a[i] = lbl_80559F88;
                    b[i] = lbl_80559F84;
                    d[i] = lbl_80559F88;
                }
                a[0] = m[0]; a[1] = m[1]; a[2] = m[2];
                b[0] = m[4]; b[1] = m[5]; b[2] = m[6];
                d[0] = m[8]; d[1] = m[9]; d[2] = m[10];
                PSVECNormalize(a, a);
                PSVECNormalize(b, b);
                PSVECNormalize(d, d);
                p2[0] = lbl_80559F84;
                p2[1] = (float)fn_803D4D38(d[0], d[2]) - lbl_80559F90;
                p2[2] = lbl_80559F84;
            }
        }
    }
    (void)ret;
}
