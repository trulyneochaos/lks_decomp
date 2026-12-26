// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" float SinFIdx__Q24nw4r4mathFf(float);
extern "C" float *fn_8004CCE0(float *p, float a, float b, float c);
extern "C" void fn_8004BFD8(float *dst, const float *src, float scale);
extern "C" void fn_8004BFF4(void *dst, const void *a, const void *b);
extern "C" void fn_8004BDB4(void *dst, const void *src);
extern "C" void fn_8007EA00(void *self, void *arg);
extern "C" void fn_8007EFE8(void *self);
extern "C" void fn_8007F12C(void *self);
extern "C" const float lbl_8055A660, lbl_8055A628, lbl_8055A5E8, lbl_8055A610, lbl_8055A63C;
extern "C" void fn_801284D8(char *self)
{
    float f;
    float a[3];
    float b[3];
    float c[3];
    float x, y, z;
    float sx, sy, sz;

    if (self[0xe] != 0 && *(void **)(self + 0x10) != 0) {
        float v = *(float *)(self + 0x3c) + lbl_8055A660;
        *(float *)(self + 0x3c) = v;
        f = SinFIdx__Q24nw4r4mathFf(lbl_8055A628 * v);
        if (*(void **)(self + 0x14) != 0) {
            fn_8004CCE0(a, lbl_8055A5E8, lbl_8055A5E8, lbl_8055A5E8);
            (*(void (**)(void *, void *, float))(**(char ***)(self + 0x14) + 0x24))(*(void **)(self + 0x14), a, f);
        }
        fn_8004BFD8(c, (float *)(self + 0x24), f);
        fn_8004BFF4(b, self + 0x18, c);
        if (lbl_8055A610 <= *(float *)(self + 0x3c)) {
            x = *(float *)(self + 0x24);
            y = *(float *)(self + 0x28);
            z = *(float *)(self + 0x2c);
            sx = *(float *)(self + 0x30);
            sy = *(float *)(self + 0x34);
            sz = *(float *)(self + 0x38);
            *(float *)(self + 0x24) = x * sx;
            *(float *)(self + 0x28) = y * sy;
            *(float *)(self + 0x2c) = z * sz;
            *(float *)(self + 0x3c) = lbl_8055A5E8;
            *(float *)(self + 0x40) = *(float *)(self + 0x40) - lbl_8055A63C;
            if (*(float *)(self + 0x40) <= lbl_8055A5E8) {
                fn_8004BDB4(a, self + 0x18);
                self[0xe] = 0;
                b[0] = a[0];
                b[1] = a[1];
                b[2] = a[2];
                fn_8007EA00(*(void **)(self + 0x10), b);
                fn_8007EFE8(*(void **)(self + 0x10));
                fn_8007F12C(*(void **)(self + 0x10));
            }
        }
    }
}
typedef struct
{
    float a, b, c;
} V3;

typedef struct
{
    char pad0[0xe];
    unsigned char flag;
    char pad1;
    void *p10;
    void *p14;
    char pad2[4];
    float pos[3];
    float scl[3];
    float t;
    float life;
} Obj801284D8;
