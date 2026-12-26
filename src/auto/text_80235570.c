// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#include <string.h>
extern void fn_800651A8(void);
extern int fn_800683D8(void);
extern void *fn_802322A0(void);
extern void fn_80233228(void *);
extern void fn_80233228_2(void *);
extern void *fn_80169180(void);
extern void fn_80235BB4(char *);
extern void fn_80457D48(void *, void *, int);
extern void fn_803927F8(char *, int);
extern void fn_803927B8(char *, int);
extern int fn_800726E0(void *);
extern void fn_80072780(void *, void *);
extern void SinFIdx__Q24nw4r4mathFf(float);
extern int __fpclassifyf(float);
extern unsigned char lbl_804D846C[];
extern float lbl_8055C924, lbl_8055C928, lbl_8055C92C, lbl_8055C930, lbl_8055C934, lbl_8055C938;
extern float lbl_8055C93C, lbl_8055C940, lbl_8055C944, lbl_8055C948, lbl_8055C94C, lbl_8055C950;
extern float lbl_8055C954, lbl_8055C958, lbl_8055C95C, lbl_8055C960, lbl_8055C964, lbl_8055C968;
extern double lbl_8055C970, lbl_8055C988, lbl_8055C998;
extern float lbl_8055C978, lbl_8055C980, lbl_8055C97C, lbl_8055C990;

void fn_80235570(char *self)
{
    char *sys;
    float lim;
    float cap;
    float t;
    float z;
    int i;

    fn_800651A8();
    if (fn_800683D8() != 0) {
        fn_802322A0();
        fn_80233228(sys);
        *(int *)(self + 0x7a8) = 0x14e;
        (*(void (**)(char *))(*(char **)(self + 0x7b0) + 0x3c))(self + 0x7b0);
        memset(self + 0x28, 0, 0x780);
        return;
    }
    sys = (char *)fn_80169180() + 0x10000 - 0x7f10 - 0x10000;
    if ((unsigned char)*(char *)(self + 8) == 0) {
        return;
    }
    fn_80235BB4(self);
    lim = lbl_8055C934;
    cap = lbl_8055C938;
    if (lbl_804D846C[0x3c]) {
        lim = lbl_8055C93C;
        cap = lbl_8055C940;
    }
    if (*(int *)(self + 4) != 0) {
        return;
    }
    t = (*(float *)(self + 0x28) - lbl_8055C938) / lbl_8055C948;
    if (t < lbl_8055C924) {
        t = lbl_8055C924;
    }
    t = t * t;
    t = t * t;
    z = lbl_8055C94C * t + lbl_8055C928;
    if (z < lbl_8055C928) {
        z = lbl_8055C928;
    }
    if (z > lbl_8055C950) {
        z = lbl_8055C950;
    }
    if (__fpclassifyf(z) == 1) {
        z = lbl_8055C924;
    }
    for (i = 0; i < 40; i++) {
    }
}
