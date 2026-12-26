// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055A628;
extern const float lbl_8055A640;
extern const float lbl_8055A644;
extern const float lbl_8055A648;
extern const float lbl_8055A650;
extern const float lbl_8055A658;
extern const float lbl_8055A65C;
extern int fn_801266DC(void *);
extern float fn_8007235C(float);
extern void fn_8004BFF4(void *, const void *, const void *);
extern float SinFIdx__Q24nw4r4mathFf(float);
extern void fn_8004BFD8(float *, const float *, float);
extern void fn_80092BF0(float *, float *, float *, float);
extern void fn_80126680(void *, void *);
extern void *fn_8007E62C(void *);
extern unsigned fn_80127288(void **);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(float *, float, float, float);
extern void PSMTXConcat(const void *, const void *, void *);
extern void fn_8033878C(float *, float *);
typedef struct {
    char pad0[0xc];
    char f0[0x6c];
    float a0, a4, a8, ac;
    char f1[4];
    char v[0xc];
    char f2[0xc];
    char f3[0x38];
    float x, y, z;
    char f4[0x10];
    void *ptr;
    void **link;
    char f5[4];
} Obj80128050;

void fn_80128050(char *self)
{
    float v[3];
    float t[3];
    float m[12];
    float out[3];

    if (fn_801266DC(self + 0x14) == 0) {
        if (*(int *)(self + 0xb4) != 0) {
            *(float *)(self + 0xa0) = fn_8007235C(lbl_8055A640 + *(float *)(self + 0xa0));
            *(float *)(self + 0xa4) = fn_8007235C(lbl_8055A644 + *(float *)(self + 0xa4));
            *(float *)(self + 0xa8) = fn_8007235C(lbl_8055A648 + *(float *)(self + 0xa8));
            fn_8004BFF4(v, self + 0x88, self + 0x7c);
            t[0] = SinFIdx__Q24nw4r4mathFf(lbl_8055A628 * *(float *)(self + 0xa0)) * lbl_8055A658 * v[0];
            t[1] = SinFIdx__Q24nw4r4mathFf(lbl_8055A628 * *(float *)(self + 0xa4)) * lbl_8055A658 * v[1];
            t[2] = SinFIdx__Q24nw4r4mathFf(lbl_8055A628 * *(float *)(self + 0xa8)) * lbl_8055A658 * v[2];
            fn_8004BFD8((float *)(self + 0x7c), (float *)(self + 0x7c), *(float *)(self + 0xac));
            fn_80092BF0((float *)(self + 0x94), (float *)(self + 0x94), t, lbl_8055A650);
        }
        v[0] = *(float *)(self + 0x94);
        v[1] = *(float *)(self + 0x98);
        v[2] = *(float *)(self + 0x9c);
        if (*(int *)(self + 0xb4) == 0) {
            fn_80126680(self + 0x14, v);
        } else if (*(void **)(self + 0xb0) != 0) {
            char *obj = (char *)fn_8007E62C(*(void **)(self + 0xb0));
            unsigned n = fn_80127288((void **)(self + 0xb4));
            MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(m, lbl_8055A65C * v[0], lbl_8055A65C * v[1],
                                                                 lbl_8055A65C * v[2]);
            PSMTXConcat(obj + 0xf0 + n * 0x30, m, obj + 0xf0 + n * 0x30);
        }
    } else {
        fn_8033878C((float *)(self + 0xb4), (float *)(self + 0xb4));
    }
}

