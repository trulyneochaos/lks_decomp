// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z;
} Vec;

typedef struct {
    Vec v0;
    Vec v1;
    Vec v2;
    Vec v3;
} VS;

extern float lbl_8055AD38;
extern float lbl_8055AD34;
extern float lbl_8055AD40;
extern float lbl_8055AD3C;
extern float lbl_8055AD44;
extern float lbl_8055AD48;
extern float lbl_8055AD4C;
extern float lbl_8055AD50;
extern float lbl_804D846C;
extern float lbl_8055AD54;
extern float lbl_8055AD58;
extern float lbl_8055AD5C;
extern float lbl_8055AD60;
extern float lbl_8055AD64;
extern char lbl_8046C7D8[];
extern void fn_8016A370(void *);
extern float SinFIdx__Q24nw4r4mathFf(float);
extern void fn_80164D88(void *, int, void *, int, float);
extern int fn_80164EB8(void *, int);
void fn_8016A698(char *self)
{
    if (*(unsigned char *)(self + 8) == 0)
        fn_8016A370(self);
    if (*(int *)(self + 0xc) != 0) {
        char *p = *(char **)(self + 0x10);
        float f1, f2;
        *(float *)(self + 0x2c) = *(float *)(p + 0x2c);
        *(float *)(self + 0x30) = *(float *)(p + 0x30);
        *(float *)(self + 0x40) = *(float *)(p + 0x34);
        f1 = lbl_8055AD38 * *(float *)(self + 0x174);
        f2 = lbl_8055AD34;
        f2 += lbl_8055AD3C * SinFIdx__Q24nw4r4mathFf(f1);
        *(float *)(self + 0x174) += lbl_8055AD40;
        if (*(float *)(self + 0x174) == lbl_8055AD44) {
            *(float *)(self + 0x174) = lbl_8055AD48;
            p = *(char **)(self + 0x3c);
            *(float *)(p + 0x2c) = lbl_8055AD4C;
            *(float *)(p + 0x30) = f2;
            *(float *)(p + 0x34) = lbl_8055AD48;
            *(float *)(self + 0x2c) = lbl_8055AD4C;
            *(float *)(self + 0x30) = f2;
            *(float *)(self + 0x40) = lbl_8055AD48;
            f1 = lbl_8055AD38 * (lbl_8055AD50 + *(float *)(self + 0x174));
            f1 = lbl_8055AD3C * SinFIdx__Q24nw4r4mathFf(f1);
            p = *(char **)(self + 0x58);
            *(float *)(p + 0x2c) = lbl_8055AD54;
            *(float *)(p + 0x30) = f1;
            *(float *)(p + 0x34) = lbl_8055AD48;
            *(float *)(self + 0x2c) = lbl_8055AD54;
            *(float *)(self + 0x30) = f1;
            *(float *)(self + 0x40) = lbl_8055AD48;
        }
        if (*(unsigned char *)((char *)&lbl_804D846C + 0x3c) != 0) {
            p = *(char **)(self + 0x10);
            *(float *)(p + 0x2c) = lbl_8055AD58;
            *(float *)(p + 0x30) = *(float *)(self + 0x30);
            *(float *)(p + 0x34) = *(float *)(self + 0x40);
            *(float *)(self + 0x2c) = lbl_8055AD58;
        } else {
            p = *(char **)(self + 0x10);
            *(float *)(p + 0x2c) = lbl_8055AD48;
            *(float *)(p + 0x30) = *(float *)(self + 0x30);
            *(float *)(p + 0x34) = *(float *)(self + 0x40);
            *(float *)(self + 0x2c) = lbl_8055AD48;
        }
        if (*(unsigned char *)(self + 0x5c) == 1) {
            f2 = lbl_8055AD5C + *(float *)(self + 0x30);
            if (f2 > lbl_8055AD48) {
                p = *(char **)(self + 0x10);
                *(float *)(p + 0x2c) = *(float *)(self + 0x2c);
                *(float *)(p + 0x30) = *(float *)(self + 0x30);
                *(float *)(p + 0x34) = *(float *)(self + 0x40);
            } else {
                *(unsigned char *)(self + 0x5c) = 3;
                p = *(char **)(self + 0x10);
                *(float *)(p + 0x2c) = *(float *)(self + 0x2c);
                *(float *)(p + 0x30) = f2;
                *(float *)(p + 0x34) = *(float *)(self + 0x40);
                *(float *)(self + 0x34) = f2;
            }
        } else if (*(unsigned char *)(self + 0x5c) == 2) {
            if (*(float *)(self + 0x34) < lbl_8055AD58) {
                *(unsigned char *)(self + 0x5c) = 0;
                p = *(char **)(self + 0x10);
                *(float *)(p + 0x2c) = *(float *)(self + 0x2c);
                *(float *)(p + 0x34) = lbl_8055AD58;
                *(float *)(self + 0x30) = lbl_8055AD58;
                *(float *)(self + 0x34) = *(float *)(self + 0x40);
            } else {
                f2 = *(float *)(self + 0x34) - *(float *)(self + 0x30);
                p = *(char **)(self + 0x10);
                *(float *)(p + 0x2c) = *(float *)(self + 0x2c);
                *(float *)(p + 0x30) = f2;
                *(float *)(self + 0x34) = f2;
                *(float *)(self + 0x34) = *(float *)(self + 0x40);
            }
        }
    }
    {
        int t = *(int *)(self + 0x144);
        if (t > 0) {
            if (t == 0x3c) {
                (*(void (**)(void *, int, int))(**(int **)(self + 0x18) + 0x48))(*(void **)(self + 0x18), 0, 1);
                fn_80164D88(*(void **)(self + 0xc), 0, lbl_8046C7D8 + 0xb, 1, lbl_8055AD64);
                *(unsigned char *)(*(char **)(self + 0x14) + 0xbb) |= 1;
                *(int *)(self + 0x144) = 0x32;
            } else if (t == 0x32) {
                if (fn_80164EB8(*(void **)(self + 0xc), 0) != 0)
                    *(int *)(self + 0x144) = 0x31;
            } else if (t > 0xa) {
                *(int *)(self + 0x144) = t - 1;
                if (t - 1 == 0xa)
                    fn_80164D88(*(void **)(self + 0xc), 1, lbl_8046C7D8 + 0xb, 1, lbl_8055AD64);
            } else if (t == 0xa) {
                if (fn_80164EB8(*(void **)(self + 0xc), 1) != 0) {
                    *(unsigned char *)(*(char **)(self + 0x14) + 0xbb) &= ~1;
                    *(int *)(self + 0x144) = 0;
                }
            }
        }
    }
}
