// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 { float x, y, z; } Vec3;

extern char lbl_8048ED30[];
extern float lbl_8055E6D0;
extern const double lbl_8055E6C0;
extern const double lbl_8055E6C8;
extern float lbl_8055E6D8;
extern float lbl_8055E6DC;
extern int fn_80190C30(void *);
extern int fn_80191284(void *);
extern int fn_80164BD8(void *, int, char *);
extern void fn_80165BF0(Vec3 *, void *, int);
extern char *fn_80165BB0(void *, const char *);
extern void fn_80092BD4(Vec3 *, void *);
extern int fn_80164F58(void *, void *, const char *);
extern int __cvt_fp2unsigned(float);
void fn_8033FC6C(char *self, void *arg, int unused)
{
    char buf[0x20];
    Vec3 v;
    int i;
    int max;
    int count;
    float f;

    for (i = 0; i < *(int *)(self + 0x1274); i++) {
        sprintf(buf, lbl_8048ED30 + 0x35, i);
        if (fn_80190C30(self + 0x18) == i && fn_80191284(self + 0x18) == 0)
            fn_80164BD8(arg, 1, buf);
        else
            fn_80164BD8(arg, 0, buf);
    }
    if (fn_80191284(self + 0x18) == 0) {
        fn_80164BD8(arg, 0, lbl_8048ED30 + 0x42);
    } else {
        count = fn_80191284(self + 0x18) - 1 - *(int *)(self + 0x127c);
        max = *(int *)(self + 0x1270);
        if (count > max)
            count = max;
        f = (float)count;
        fn_80165BF0(&v, arg, *(int *)(lbl_8048ED30 + 0x4d));
        v.y = v.y - lbl_8055E6D0 * f - lbl_8055E6D8;
        fn_80164BD8(arg, 1, lbl_8048ED30 + 0x42);
        if (*(float *)(self + 0x1294) > *(float *)(self + 0x1288))
            v.y += (float)(__cvt_fp2unsigned(*(float *)(self + 0x1294)) % 31) - lbl_8055E6D0;
        else
            v.y += (float)(__cvt_fp2unsigned(*(float *)(self + 0x1288)) % 31);
        fn_80092BD4(&v, fn_80165BB0(arg, lbl_8048ED30 + 0x42));
        v.y = v.y - lbl_8055E6DC;
        fn_80164F58(arg, &v, lbl_8048ED30 + 0x42);
    }
}
