// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include <string.h>

extern void *fn_802322A0(void);
extern char *fn_802332D4(void *, int);
extern int fn_80233338(void *, int);
extern void fn_802B6570(void *);
extern void fn_80457D48(void *, void *, int);
extern char lbl_80477010[];
extern char lbl_804D846C[];
extern float lbl_8055C924;
extern float lbl_8055C928;
extern float lbl_8055C92C;
extern float lbl_8055C938;
extern float lbl_8055C940;
extern float lbl_8055C960;
void fn_80235BB4(char *self)
{
    char *sys;
    char *p;
    int i;
    int t;
    unsigned short u;
    float f;

    t = *(int *)(self + 0x7a8) + 1;
    if (t <= 0xffffc350) {
        *(int *)(self + 0x7a8) = t;
    } else {
        *(int *)(self + 0x7a8) = 0x1388;
    }
    sys = (char *)fn_802322A0();
    if (*(int *)(sys + 0x3824) == 0) {
        return;
    }
    if (*(int *)(self + 0x7a8) > 500) {
        fn_802B6570(lbl_80477010 + 0x26);
    }
    for (i = *(int *)(sys + 0x3824) - 1; i >= 0; i--) {
        p = fn_802332D4(sys, i);
        if (p != 0) {
            memmove(self + 0x58, self + 0x28, 0x750);
            {
                float f1 = *(float *)(self + 0x28) + *(float *)(self + 0x44);
                float f2;
                if (lbl_804D846C[0x3c] != 0) {
                    f2 = 853.0f;
                } else {
                    f2 = 640.0f;
                }
                *(float *)(self + 0x28) = f2;
                if (f1 > f2) {
                    *(float *)(self + 0x28) = f1;
                }
            }
            *(char *)(self + 0x50) = 0;
            *(char *)(self + 0x51) = 0;
            *(short *)(self + 0x52) = 0;
            *(short *)(self + 0x54) = 0;
            *(char *)(self + 0x56) = 0;
            *(char *)(self + 0x57) = 0;
            *(float *)(self + 0x4c) = 0.0f;
            *(int *)(self + 0x34) = 0;
            *(float *)(self + 0x38) = 0.0f;
            *(int *)(self + 0x40) = 0;
            *(float *)(self + 0x44) = 0.0f;
            *(int *)(self + 0x48) = 0;
            *(char **)(self + 0x3c) = p + 4;
            t = *(short *)(p + 0x12e);
            *(int *)(self + 0x40) = t;
            fn_80457D48(self + 0x19b0, p + 4, t);
            *(float *)(self + 0x44) = 20.0f + *(float *)(self + 0x44);
            u = fn_80233338(sys, i);
            *(int *)(self + 0x48) = u;
            *(float *)(self + 0x4c) = 0.0f;
            *(float *)(self + 0x38) = 0.0f;
            *(float *)(self + 0x2c) = *(float *)(self + 0) - 4.0f;
            *(float *)(self + 0x30) = 1.0f;
            *(int *)(self + 0x34) = **(int **)(p + 0x144);
            if (*(short *)(p + 0x158) > 0) {
                *(char *)(self + 0x50) = 1;
                *(short *)(self + 0x52) = *(short *)(p + 0x158);
                *(char *)(self + 0x56) = *(char *)(p + 0x15a);
            }
            if (*(short *)(p + 0x15c) > 0) {
                *(char *)(self + 0x51) = 1;
                *(short *)(self + 0x54) = *(short *)(p + 0x15c);
                *(char *)(self + 0x57) = *(char *)(p + 0x15e);
            }
        }
    }
    *(int *)(sys + 0x3824) = 0;
    *(int *)(self + 0x7a8) = 0;
}
