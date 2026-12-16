// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern float lbl_8055DA70;
extern float lbl_8055DA74;
extern float lbl_8055DA84;
extern float lbl_8055DAA8;
extern float lbl_8055DAAC;
extern float lbl_8055DAB0;
extern double lbl_8055DAA0;
extern unsigned int fn_8012EDDC(void);
extern int fn_80158654(void);
extern char *fn_8015DFD0(char *);
extern int fn_80072078(char *);
extern void *fn_802E5B2C(void *, int);
extern int fn_802B67F0(void);
extern void fn_80159A84(int, int, void *, void *, int);
extern int fn_80081F30(void **);
extern void fn_80081F44(void **, int);
extern void fn_80081F90(void **, float);
static inline float u32_to_float(unsigned int v)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)(c.d - lbl_8055DAA0);
}
#pragma use_lmw_stmw on
void fn_802C8AEC(void *self, int a2, int a3, int a4)
{
    int i, r;
    float f, f31;
    char *p, *obj;

    fn_80158654();
    obj = fn_8015DFD0((char *)self);
    p = (char *)self + a2 * 0xa4;
    if (*(unsigned char *)((char *)self + 8) == 0) {
        a3 = 0;
    }
    switch (*(int *)(p + 0x88)) {
    case 1:
        if (a3 != 0) {
            float f30 = lbl_8055DA70;
            int v = fn_8012EDDC();
            f = lbl_8055DAA8 * (float)(v % 1000u);
            f31 = f * (*(float *)(obj + 0x14) - *(float *)(obj + 0x10)) + *(float *)(obj + 0x10);
            *(float *)(p + 0x120) = f31;
            if (fn_80072078(lbl_804D846C) != 0) {
                f30 = lbl_8055DA74;
                *(float *)(p + 0x120) = f30 * f31;
                *(int *)(p + 0x88) = 1;
            }
            break;
        }
        break;
    case 2:
        if (a3 != 0) {
            float t = *(float *)(p + 0x120) - lbl_8055DAAC;
            *(float *)(p + 0x120) = t;
            if (t <= lbl_8055DA84) {
                *(float *)(p + 0x120) = lbl_8055DA84;
                *(int *)(p + 0x88) = 2;
            }
            break;
        }
        break;
    case 3:
        if (a3 != 0) {
            r = 0;
            for (i = 0; i < 8; i++) {
                void *h = fn_802E5B2C(obj, *(unsigned short *)(obj + 0x20 + i * 2));
                if (h != 0 && *(signed char *)h != 0) r++;
            }
            {
                unsigned int v = fn_8012EDDC();
                unsigned int rr = v % (unsigned int)r;
                f = (float)(*(unsigned char *)(obj + 0x42)) / lbl_8055DAB0;
                if (f > lbl_8055DA70) f = lbl_8055DA70;
                if (f < lbl_8055DA84) f = lbl_8055DA84;
                *(int *)(p + 0x128) = rr;
                if (*(unsigned char *)(obj + 0x3f) != 0) {
                    void *h = fn_802E5B2C(obj, *(unsigned short *)(obj + 0x20 + rr * 2));
                    (*(void (**)(void *, void *, float, int))(*(int *)(p + 0x90) + 0xc))((char *)p + 0x90, h, f, 1);
                } else {
                    void *h = fn_802E5B2C(obj, *(unsigned short *)(obj + 0x20 + rr * 2));
                    int h2 = fn_802B67F0();
                    fn_80158654();
                    fn_80159A84(0, h2 & 0xff, h, (char *)p + 0x124, 0);
                    if (fn_80081F30((void **)(p + 0x124)) != 0) {
                        fn_80081F90((void **)(p + 0x124), f);
                        *(int *)(p + 0x88) = 3;
                        break;
                    }
                }
                (*(void (**)(void *, int))(*(int *)(p + 0x90) + 0x18))((char *)p + 0x90, a4);
            }
            break;
        }
        break;
    case 4:
        if (a3 == 0) {
            *(int *)(p + 0x88) = 0;
        } else if (*(unsigned char *)(obj + 0x3f) != 0 && *(int *)(p + 0x11c) == 0) {
            *(int *)(p + 0x88) = 0;
        } else {
            (*(void (**)(void *, int))(*(int *)(p + 0x90) + 0x18))((char *)p + 0x90, a4);
        }
        break;
    default:
        if (*(unsigned char *)(obj + 0x3f) != 0) {
            (*(void (**)(void *, int))(*(int *)(p + 0x90) + 0x14))((char *)p + 0x90, 5);
        } else {
            if (fn_80081F30((void **)(p + 0x124)) != 0) {
                fn_80081F44((void **)(p + 0x124), 5);
            }
        }
        *(int *)(p + 0x88) = 0;
        break;
    }
}
#pragma use_lmw_stmw reset
