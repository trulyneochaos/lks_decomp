// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;

extern void fn_801813B0(void *a, void *b);
extern void fn_80181410(void *a, void *b);
extern void fn_800E7618(void *a);
extern int fn_800E786C(void *a, void *b, void *c, int d, float f);
extern void fn_80072780(float *out, float *in);
extern int fn_800E7730(void *a);
extern float lbl_8055BED4;
extern void C_VECReflect(float *a, float *b, float *c);
int fn_801DE814(void *self, int arg)
{
    float a[9];
    float b[3];
    float c[8];
    float d[8];
    float e[8];
    float f[8];
    float g[3];
    int hit;

    fn_801813B0((char *)self + 8, &a[0]);
    fn_801813B0((char *)self + 0x20, &b[0]);
    fn_800E7618(&c[0]);
    hit = fn_800E786C(&a[0], &b[0], &c[0], 0, lbl_8055BED4) != 0;
    if (arg >= 8 && hit) {
        fn_80181410((char *)self + 0x38, &d[0]);
    }
    if (arg >= 11 && hit) {
        float dx = b[0] - a[0];
        float dy = b[1] - a[1];
        float dz = b[2] - a[2];
        e[0] = dx;
        e[1] = dy;
        e[2] = dz;
        fn_80072780(&e[0], &e[0]);
        fn_80072780(&f[0], &d[0]);
        C_VECReflect(&e[0], &f[0], &g[0]);
        fn_80181410((char *)self + 0x50, &g[0]);
    }
    if (arg >= 14 && hit) {
        fn_80181410((char *)self + 0x68, &f[0]);
    }
    if (*(int *)self == 3 && *(int *)((char *)self + 4) != 0) {
        if (*(int *)(*(char **)((char *)self + 4)) == 0) {
            *(int *)(*(char **)((char *)self + 4)) = hit;
        }
    }
    if (hit) {
        fn_800E7730(&c[0]);
    }
    return 1;
}
