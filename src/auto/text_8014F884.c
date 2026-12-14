// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055A988;
extern void fn_8004CCE0(float *, float, float, float);
extern int fn_8014F60C(int, float *, float, float, float);
extern float fn_8007235C(float);
int fn_8014F884(char *self, float a, float b)
{
    float dst[3];
    float out;
    fn_8004CCE0(dst, lbl_8055A988, lbl_8055A988, lbl_8055A988);
    if (*(void **)(self + 4) != 0) {
        (*(void (**)(void *, float *))(*(char **)(self + 4) + 0x3c))(*(void **)(self + 4), dst);
    }
    if (!fn_8014F60C((int)self, &out, dst[1], b, a)) {
        return 1;
    }
    dst[1] = fn_8007235C(dst[1] + out);
    if (*(void **)(self + 4) != 0) {
        (*(void (**)(void *, float *))(*(char **)(self + 4) + 0x38))(*(void **)(self + 4), dst);
    }
    return 0;
}
extern float lbl_8055A988;
extern void fn_8004CCE0(float *, float, float, float);
extern int fn_8014F60C(int, float *, float, float, float);
extern float fn_8007235C(float);

typedef struct S8014F884 S8014F884;
struct S8014F884 {
    unsigned char pad0[4];
    void **vt;
    void (*fn3C)(S8014F884 *, float *);
    void (*fn38)(S8014F884 *, float *);
};
