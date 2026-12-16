// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include <string.h>

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern void fn_800651A8(void);
extern int fn_800683D8(void);
extern void *fn_802322A0(void);
extern void fn_80233228(void);
extern void fn_802361FC(char *self, unsigned alpha);
extern int fn_801CB49C(void *p);
extern int fn_80234F88(void *p);
extern void fn_80457D48(void *a, const void *b, int n);
extern void GXGetScissor(int *a, int *b, int *c, int *d);
extern void GXSetScissor(int a, int b, int c, int d);
extern void fn_802B87DC(void);
extern void fn_80068E7C(void *a, void *b, int c);
extern void fn_80068F9C(void *a, int b, int c, int d, int e);
extern void fn_80069088(void *a);
extern void fn_801C3170(void *a);
extern void OSReport(void *fmt, ...);
extern char lbl_80477010[];
extern float lbl_8055C924;
extern float lbl_8055C928;
extern float lbl_8055C940;
extern float lbl_8055C9A0;
extern float lbl_8055C9B0;
extern float lbl_8055C9B8;

#pragma cplusplus on
class CMember {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2(int);
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
};
class CMember2 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80235DDC(char *self)
{
    int i;
    int x, y, w, h;
    int alpha;
    float f;

    fn_800651A8();
    if (fn_800683D8()) {
        fn_802322A0();
        fn_80233228();
        *(int *)(self + 0x7a8) = 0x14e;
        ((CMember *)(self + 0x7b0))->f13();
        memset(self + 0x28, 0, 0x780);
        return;
    }
    if (*(u8 *)(self + 0x8)) {
        fn_802322A0();
        if (*(float *)(self + 0x44) > lbl_8055C924 &&
            *(float *)(self + 0x28) + *(float *)(self + 0x44) > lbl_8055C9A0) {
            *(int *)(self + 0x7a8) = 300;
        } else if (*(int *)(self + 0x7a8) <= 400) {
            f = (400 - *(int *)(self + 0x7a8)) * 0.75f / 12.0f * 255.0f + 0.0f;
            alpha = (int)f;
            if (alpha < 0) alpha = 0;
            if (alpha > 255) alpha = 255;
            {
                float pos[3];
                pos[0] = lbl_8055C924;
                pos[1] = lbl_8055C928;
                pos[2] = lbl_8055C924;
                pos[1] = *(float *)self;
                fn_802361FC(self, (unsigned)alpha);
                if (alpha > 120) {
                    GXGetScissor(&x, &y, &w, &h);
                    pos[0] = *(float *)(self + 0xc);
                    pos[1] = *(float *)(self + 0x10) - lbl_8055C9B0;
                    pos[2] = *(float *)(self + 0x14);
                    for (i = 0; i < 40; i++) {
                        char *p = self + (u16)i * 0x30;
                        if (*(int *)(p + 0x40) != 0) {
                            float px = *(float *)(p + 0x28);
                            float py = *(float *)(p + 0x2c);
                            float pz = *(float *)(p + 0x30);
                            float ph = *(float *)(p + 0x44);
                            pos[0] = px;
                            pos[1] = py;
                            pos[2] = pz;
                            if (px + ph > lbl_8055C924 && px < lbl_8055C940) {
                                if (px >= lbl_8055C924 || fn_801CB49C(*(u8 **)(p + 0x3c)) == 0) {
                                    int n;
                                    float f1;
                                    if (px >= lbl_8055C924) goto skip;
                                    n = fn_80234F88(*(void **)(p + 0x3c));
                                    fn_80457D48(self + 0x19b0, *(void **)(p + 0x3c), n);
                                    f1 = (float)0;
                                    if (pos[0] + f1 >= lbl_8055C924) goto skip;
                                    *(int *)(p + 0x3c) += n;
                                    *(int *)(p + 0x40) -= n;
                                    *(float *)(p + 0x44) -= f1;
                                    if (*(int *)(p + 0x40) > 0x12a) {
                                        OSReport(lbl_80477010 + 0x30);
                                        *(int *)(p + 0x40) = 0;
                                    }
                                    if (*(float *)(p + 0x44) < lbl_8055C924)
                                        *(float *)(p + 0x44) = lbl_8055C924;
                                    if (*(int *)(p + 0x40) == 0) goto skip;
                                    *(float *)(p + 0x28) = px + f1;
                                    pos[0] = *(float *)(p + 0x28);
skip:
                                    n = *(int *)(p + 0x40);
                                    if (pos[0] + *(float *)(p + 0x44) <= lbl_8055C940) {
                                        int j = 0;
                                        while (1) {
                                            fn_80457D48(self + 0x19b0, *(void **)(p + 0x3c), n);
                                            if (pos[0] + f1 > lbl_8055C940) {
                                                n = j + 1;
                                            }
                                            if ((u32)n > (u32)*(int *)(p + 0x40)) n = *(int *)(p + 0x40);
                                            if (++j >= *(int *)(p + 0x40)) break;
                                        }
                                    }
                                    {
                                        int color = *(int *)(p + 0x48);
                                        void *ptr = *(void **)(p + 0x3c);
                                        fn_802B87DC();
                                        *(int *)(self + 0x1d74) = 0;
                                        fn_80068E7C(self + 0x19b0, ptr, (u16)n);
                                        ((CMember2 *)(self + 0x19b0))->v3();
                                        fn_80068F9C(self + 0x19b0, color >> 24, (color >> 16) & 0xff, (color >> 8) & 0xff, color & 0xff);
                                        fn_80069088(self + 0x19b0);
                                        ((CMember2 *)(self + 0x19b0))->v5();
                                        fn_801C3170(self + 0x1a54);
                                        pos[1] += lbl_8055C9B8;
                                    }
                                }
                            }
                        }
                    }
                    GXSetScissor(x, y, w, h);
                }
            }
        }
    }
}
#pragma cplusplus reset
