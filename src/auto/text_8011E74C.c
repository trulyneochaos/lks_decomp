// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3_8011E74C { float x, y, z; } Vec3_8011E74C;

extern char lbl_804663A4[];
extern char lbl_804D9590[];
extern float lbl_804D9690[3];
extern float lbl_804D96A8[3];
extern unsigned short lbl_80557640;
extern float lbl_8055A400;
extern float lbl_8055A404;
extern float lbl_8055A420;
extern float lbl_8055A480;
extern float lbl_8055A484;
extern float lbl_8055A488;
extern float lbl_8055A48C;
extern float lbl_8055A490;
extern float lbl_8055A494;
extern float lbl_8055A498;
extern float lbl_8055A49C;
extern float lbl_8055A4A0;
extern float lbl_8055A4A4;
extern float lbl_8055A4A8;
extern float lbl_8055A4AC;
extern float lbl_8055A4B0;
extern float lbl_8055A4B4;
extern float lbl_8055A4B8;
extern float lbl_80554F98;

extern int fn_80050F40(void *);
extern void *fn_800AEE70(void);
extern void fn_800B66A8(void *, int);
extern int fn_800B61E8(void *, int);
extern int fn_8008E058(void *, void *, unsigned short);
extern char lbl_8049D528[];
extern void fn_8004E590(void *, float);
extern float fn_8022904C(void *);
extern float PSVECMag(void *);
extern int fn_800B9D94(void *, void *);
extern int fn_800E8328(void *, void *, float);
extern int fn_8005FE94(int);
extern int fn_80060470(void);
extern int fn_8004FEEC(void *, float, float, void *, void *);
extern void OSReport(const char *, ...);
extern void fn_8011ED84(void *, void *, int, int);

#pragma optimize_for_size on
void fn_8011E74C(char *self)
{
    char *o;
    char *s;
    Vec3_8011E74C v;
    Vec3_8011E74C w;

    o = *(char **)(self + 0x10);
    s = self + 0x28c;
    if (*(int *)(self + 0x388) == 0 && s != 0) {
        *(int *)(self + 0x388) = 1;
        if (fn_80050F40(o) == 0) {
            fn_800B66A8(fn_800AEE70(), **(int **)(o + 0x3bc));
            return;
        }
        *(float *)(s + 0x4c) = *(float *)(self + 0x674);
        if (*(unsigned char *)(s + 0x78) != 0) {
            (*(void (**)(char *, void *))(*(char **)o + 0x14))(o, lbl_804D9690);
            *(unsigned char *)(s + 0x78) = 0;
        }
        fn_8008E058(s, lbl_804D9590, lbl_80557640);
        if (fn_8004E590(o, *(float *)(s + 0x24)), 1) {
            float len;
            (*(void (**)(char *, void *))(*(char **)o + 0x18))(o, &w);
            v = w;
            fn_8022904C(*(void **)(self + 0x14));
            if (*(float *)(self + 0x674) > lbl_8055A404) {
                *(float *)(self + 0x674) = *(float *)(self + 0x674) - lbl_8055A480;
                if (*(float *)(self + 0x674) < lbl_8055A404)
                    *(float *)(self + 0x674) = lbl_8055A404;
            }
            w = v;
            len = PSVECMag(&w);
        }
    }
}
