// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3 { float x, y, z; } Vec3 __attribute__((aligned(8)));

extern void fn_8018AA28(void *self, Vec3 *out, Vec3 *a, Vec3 *b, float f1, float f2, float f3);
extern void PSVECNormalize(const Vec3 *src, Vec3 *dst);
extern void fn_800E7618(void *arg);
extern void *fn_8017FA20(void);
extern void fn_8018119C(void *info, void *a, float *out);
extern void fn_80181554(Vec3 *v, Vec3 *q, float f);
extern void fn_800E8504(Vec3 *out, Vec3 *a, Vec3 *b, void *c, int flags, void *info);
extern void fn_800E8FB0(Vec3 *out, Vec3 *in, float f);
extern void fn_801815C4(Vec3 *v, Vec3 *q, float f);
extern float lbl_8055B174, lbl_8055B178, lbl_8055B17C, lbl_8055B180, lbl_8055B184, lbl_805556C0;
int fn_80187230(char *self, Vec3 *a, Vec3 *b)
{
    Vec3 dir;
    char info[0x40];
    Vec3 d;
    Vec3 e;
    float f;
    float ang;
    int r;
    int eq;

    switch (*(int *)(self + 0x19c)) {
    case 0:
        fn_8018AA28(self, &dir, a, (Vec3 *)(self + 0x188),
                    lbl_8055B174 * *(float *)(self + 0x194),
                    lbl_8055B178 * (*(float *)(self + 0x194) * *(float *)(self + 0x194)), 0.0f);
        r = *(int *)&dir;
        eq = 0;
        if (a->x == b->x) {
            if (a->y == b->y) {
                if (a->z == b->z)
                    eq = 1;
            }
        }
        if (eq) {
            d.x = a->x - b->x;
            d.y = a->y - b->y;
            d.z = a->z - b->z;
            PSVECNormalize(&d, (Vec3 *)(self + 0x188));
        }
        break;
    case 1:
        fn_8018AA28(self, &dir, a, (Vec3 *)(self + 0x188),
                    lbl_8055B17C * *(float *)(self + 0x194),
                    lbl_8055B180 * *(float *)(self + 0x194), 0.0f);
        r = *(int *)&dir;
        eq = 0;
        if (a->x == b->x) {
            if (a->y == b->y) {
                if (a->z == b->z)
                    eq = 1;
            }
        }
        if (eq) {
            d.x = a->x - b->x;
            d.y = a->y - b->y;
            d.z = a->z - b->z;
            PSVECNormalize(&d, (Vec3 *)(self + 0x188));
        }
        break;
    default:
        return -1;
    }
    if (*(unsigned char *)(self + 0x1a0)) {
        fn_800E7618(info);
        *(int *)(info + 0x30) = 1;
        *(int *)(info + 0x34) = 1;
        *(float *)(info + 0x38) = lbl_805556C0;
        fn_8017FA20();
        fn_8018119C(info, &f, &ang);
        e = *b;
        fn_80181554(&e, &e, ang);
        d.x = a->x - b->x;
        d.y = a->y - b->y;
        d.z = a->z - b->z;
        fn_800E8504(&e, &d, &e, info, 0, 0);
        fn_800E8FB0(&e, &e, lbl_8055B184);
        fn_801815C4(&e, &e, f);
        *a = e;
    }
    return r;
}
#pragma push
#pragma align_natural off
