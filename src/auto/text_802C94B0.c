// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557568;
extern void *fn_8005631C(int *a, int b);
extern float PSVECMag(const float *v);
typedef void (*GetVecFunc)(void *, float *);
extern void PSVECSubtract(const void *a, const void *b, void *dst);
float fn_802C94B0(char *self, char *pos)
{
    char *a;
    char *b;
    float va[3];
    float vb[3];
    float diff[3];
    float m;
    float r;

    if (*(int *)(self + 4) != 3)
        return -1.0f;
    if (*(int *)(self + 0xc) != 0x1f)
        return -1.0f;
    a = (char *)fn_8005631C(&lbl_80557568, 0x11);
    if (a == 0)
        return -1.0f;
    b = (char *)fn_8005631C(&lbl_80557568, 1);
    (*(GetVecFunc *)(*(int *)(b) + 0x18))(b, va);
    (*(GetVecFunc *)(*(int *)(a) + 0x18))(a, vb);
    diff[0] = va[0] - vb[0];
    diff[1] = va[1] - vb[1];
    diff[2] = va[2] - vb[2];
    m = PSVECMag(diff);
    if (m < 0.1f)
        return -1.0f;
    if (m < 1.0f) {
        r = (1.0f - (m - 0.1f)) / 1.0f;
        return 0.0f + r;
    }
    if (m < 2.0f) {
        r = (2.0f - (m - 1.0f)) / 2.0f;
        return 0.5f * r + 0.0f;
    }
    return 1.0f;
}
extern float lbl_8055DA70;
extern float lbl_8055DAB8;
extern float lbl_8055DA80;
extern float lbl_8055DABC;
extern float lbl_8055DAC0;
extern float lbl_8055DAC4;
extern float lbl_8055DAC8;
extern float lbl_8055DACC;
typedef struct Vec3 { float x, y, z; } Vec3;
