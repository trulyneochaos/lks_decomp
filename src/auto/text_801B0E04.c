// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80471391[];
extern char lbl_804A5295[];
extern char lbl_804D846C[];
extern const float lbl_8055B850;
extern const double lbl_8055B858;
extern const float lbl_8055B860;
extern const float lbl_8055B87C;
extern void OSReport();
extern int fn_801722A4();
extern float fn_8016F998();
extern int fn_8016FEB0();
extern void *fn_8015865C(void);
extern unsigned int fn_80072160(const char *self, float value);
extern void fn_80247078(void *, int, const char *, int, int, int, int);
extern unsigned int __cvt_fp2unsigned(double);
typedef float f32;
typedef double f64;
int fn_801B0E04(void *p, int arg)
{
    int flag;
    int c;
    int big;
    float a;
    float b;
    int ms;
    int ms2;
    void *ctx;

    OSReport(lbl_804A5295, lbl_80471391 + 0x4a, arg);
    if (arg < 3)
        return 0;

    flag = fn_801722A4(p);
    a = fn_8016F998((char *)p + 8);
    c = fn_8016FEB0((char *)p + 0x10);
    big = (arg >= 4);
    b = lbl_8055B860;
    if (big) {
        b = fn_8016F998((char *)p + 0x18);
        OSReport(lbl_804A5295, lbl_80471391 + 0x70);
    }
    ms = (int)(lbl_8055B87C * b);
    OSReport(lbl_804A5295, lbl_80471391 + 0x98, ms);
    ctx = fn_8015865C();
    ms2 = (unsigned int)(lbl_8055B850 + (float)fn_80072160(lbl_804D846C, a));
    if (ms2 == 0)
        fn_80247078(ctx, 0, (const char *)flag, big, ms, 1, ms2);
    else
        fn_80247078(ctx, 0, (const char *)flag, big, ms, 0, ms2);
    return 1;
}
