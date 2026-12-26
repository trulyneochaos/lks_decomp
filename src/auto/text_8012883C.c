// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" float SinFIdx__Q24nw4r4mathFf(float);
extern "C" float *fn_8004CCE0(float *p, float a, float b, float c);
extern "C" void fn_8004BFD8(float *dst, const float *src, float scale);
extern "C" void fn_8004BFF4(void *dst, const void *a, const void *b);
extern "C" void fn_8004BDB4(void *dst, const void *src);
extern "C" void fn_80072390(float *v);
extern "C" void MTX34Scale__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(float *dst, const unsigned char *src, const float *v);
extern "C" const float lbl_8055A660, lbl_8055A628, lbl_8055A5E8, lbl_8055A610, lbl_8055A63C, lbl_8055A668, lbl_8055A66C, lbl_8055A670;
extern "C" void fn_8012883C(unsigned char *self)
{
    float a[3];
    float b[3];
    float c[3];
    float f;
    float g;

    if (self[0xe] != 0 && *(void **)(self + 0x14) != 0) {
        *(float *)(self + 0x6c) = *(float *)(self + 0x6c) + lbl_8055A660;
        f = SinFIdx__Q24nw4r4mathFf(lbl_8055A628 * *(float *)(self + 0x6c));
        if (*(void **)(self + 0x10) != 0) {
            float *q = fn_8004CCE0(a, lbl_8055A5E8, lbl_8055A5E8, lbl_8055A5E8);
            *(int *)b = *(int *)q;
            *(int *)(b + 1) = *(int *)(q + 1);
            *(int *)(b + 2) = *(int *)(q + 2);
            b[0] = lbl_8055A5E8;
            (*(void (**)(void *, float *, float))(*(char **)(self + 0x10) + 0x24))(*(void **)(self + 0x10), b, f);
        }
        fn_8004BFD8(c, (float *)(self + 0x54), f);
        fn_8004BFF4(b, self + 0x48, c);
        if (lbl_8055A610 <= *(float *)(self + 0x6c)) {
            *(float *)(self + 0x6c) = lbl_8055A5E8;
            g = *(float *)(self + 0x70) - lbl_8055A63C;
            *(float *)(self + 0x54) = *(float *)(self + 0x54) * *(float *)(self + 0x60);
            *(float *)(self + 0x58) = *(float *)(self + 0x58) * *(float *)(self + 0x64);
            *(float *)(self + 0x5c) = *(float *)(self + 0x5c) * *(float *)(self + 0x68);
            *(float *)(self + 0x70) = g;
            if (g <= lbl_8055A5E8) {
                fn_8004BDB4(a, self + 0x48);
                self[0xe] = 0;
                MTX34Scale__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(*(float **)(self + 0x14), self + 0x18, b);
                *(float *)(self + 0x60) = *(float *)(self + 0x60) + lbl_8055A668;
                *(float *)(self + 0x64) = *(float *)(self + 0x64) + lbl_8055A66C;
                *(float *)(self + 0x68) = *(float *)(self + 0x68) + lbl_8055A670;
                fn_80072390((float *)(self + 0x60));
            }
        }
    }
}
#pragma cplusplus on
extern "C" const float lbl_8055A660, lbl_8055A628, lbl_8055A5E8, lbl_8055A610, lbl_8055A63C, lbl_8055A668, lbl_8055A66C, lbl_8055A670;
