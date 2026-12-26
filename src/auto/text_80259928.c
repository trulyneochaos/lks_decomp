// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x; float y; } Vec2;
typedef struct { float x; float y; float z; } Vec3;

static inline float u16_to_float(unsigned int v, const double *base)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)(c.d - *base);
}

static inline float int_to_float(int v, const double *base)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = (unsigned int)v;
    return (float)(c.d - *base);
}

extern float lbl_8055CB10;
extern float lbl_8055CB14;
extern float lbl_8055CB7C;
extern double lbl_8055CBB8;
extern void SinCosFIdx__Q24nw4r4mathFPfPff(float *, float *, float);
extern int fn_80231428(void *);
extern unsigned char fn_802313C4(void *);
extern float fn_800ECE24(Vec3 *, Vec3 *, float, float);
extern int fn_801227F8(void **);
extern int fn_8012280C(int *, int);
extern int fn_80113614(char *);
extern int fn_8026380C(void *);
extern int fn_802ED91C(void *);
extern int fn_800ED1DC(Vec2 *, Vec2 *);
extern void fn_802EDA50(void *);
extern void fn_80346198(void *, int);
extern int fn_8022ED91C();
extern int __cntlzw(unsigned int);
void fn_80259928(char *self)
{
    float a;
    float b;
    int flag;
    int *handle;
    float k;

    a = lbl_8055CB14;
    b = lbl_8055CB10 * *(float *)(self + 0x4c4);
    SinCosFIdx__Q24nw4r4mathFPfPff(&a, &b, b);

    flag = fn_80231428(self + 0x5ec);
    *(float *)(self + 0x3c8) = *(float *)(self + 0x638);
    *(float *)(self + 0x3cc) = *(float *)(self + 0x63c);
    *(float *)(self + 0x3d0) = *(float *)(self + 0x640);

    k = *(float *)(self + 0x6ac) * (*(float *)(self + 0x2ac) * (float)(unsigned int)__cntlzw(flag));
    if (k >= lbl_8055CB7C) {
        *(unsigned char *)(self + 0x3c4) = 1;
        *(float *)(self + 0x4c4) = fn_800ECE24((Vec3 *)(self + 0x4b4), (Vec3 *)(self + 0x638), 0.0f, 1.0f);
    }

    k = *(float *)(self + 0x2a4) * *(float *)(self + 0x6ac);
    if (*(unsigned char *)(self + 0x71c) != 0) {
        if (*(int *)(self + 0x5ec) != 0) {
            int (*fp)(void *) = *(int (**)(void *))((char *)*(int **)(self + 0xc) + 0x98);
            if (fp(self + 0xc) == 0 && fn_801227F8((void **)(self + 0x38)) != 0) {
                *(unsigned short *)(self + 0x5f0) = 0x16;
                if (self != 0) {
                    handle = (int *)(self + 0xc);
                    fn_80113614(self);
                    fn_8012280C((int *)(self + 0x38), (int)&handle);
                }
                *(unsigned char *)(self + 0x43c) = *(unsigned char *)(self + 0x3b4);
            }
        } else {
            fn_8026380C(self);
        }
    }

    if (*(unsigned char *)(self + 0x3b4) == 0 && *(unsigned char *)(self + 0x6b1) != 0) {
        if (fn_802ED91C(self + 0x294) != 0) {
            *(Vec3 *)(self + 0x50c) = *(Vec3 *)(self + 0x4b4);
            switch (fn_802313C4(self + 0x5ec)) {
            case 0:
                fn_80346198(self + 0x5d8, 0xa);
                break;
            case 1:
                fn_80346198(self + 0x5d8, 9);
                break;
            }
        }
        fn_802EDA50(self + 0x294);
    }

    if (fn_800ED1DC((Vec2 *)(self + 0x4b4), (Vec2 *)(self + 0x638)) != 0) {
        switch (fn_802313C4(self + 0x5ec)) {
        case 0:
            fn_80346198(self + 0x5d8, 0xa);
            break;
        case 1:
            fn_80346198(self + 0x5d8, 9);
            break;
        }
    }
}
