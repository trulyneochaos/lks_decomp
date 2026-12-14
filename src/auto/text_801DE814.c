// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;

extern void fn_801813B0(void *a, void *b); /* real: (void*, Vec*) */
extern void fn_80181410(void *a, void *b);
extern void fn_800E7618(void *a);
extern int fn_800E786C(void *a, void *b, void *c, int d, float f);
extern void fn_80072780(float *out, float *in);
extern int fn_800E7730(void *a);
extern float lbl_8055BED4;
extern void C_VECReflect(float *a, float *b, float *c);
int fn_801DE814(void *self, int arg)
{
    Vec a[3];
    Vec b;
    char c[0x20];
    Vec d;
    Vec e;
    Vec f;
    Vec g;
    int hit;

    fn_801813B0((char *)self + 8, &a[0]);
    fn_801813B0((char *)self + 0x20, &b);
    fn_800E7618(&c[0]);
    hit = fn_800E786C(&a[0], &b, &c[0], 0, lbl_8055BED4) != 0;
    if (arg >= 8 && hit) {
        fn_80181410((char *)self + 0x38, &d);
    }
    if (arg >= 11 && hit) {
        e.x = b.x - a[0].x;
        e.y = b.y - a[0].y;
        e.z = b.z - a[0].z;
        fn_80072780(&e.x, &e.x);
        fn_80072780(&f.x, &d.x);
        C_VECReflect(&e.x, &f.x, &g.x);
        fn_80181410((char *)self + 0x50, &g);
    }
    if (arg >= 14 && hit) {
        fn_80181410((char *)self + 0x68, &f);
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
