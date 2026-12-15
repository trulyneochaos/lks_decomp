// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80559488, lbl_80559490, lbl_805594E8, lbl_805594EC, lbl_805594F0;
extern const float lbl_805594F4, lbl_805594F8, lbl_805594FC, lbl_80559500, lbl_80559504;
extern const float lbl_80559508, lbl_8055950C, lbl_80559510, lbl_80559514;
extern int fn_80059AB4(void);
extern void *fn_80095E60(void);
extern void *fn_8005FE94(int);
extern int fn_80060470(void);
extern float *fn_8004CCE0(float *p, float a, float b, float c);
extern void fn_80058EB0(void *, const float *);
extern void fn_80058E08(void *, const float *);
extern void fn_80059070(void *, const float *);
extern void fn_8005921C(void *, float);
extern void fn_8005924C(void *, float);
extern void fn_80095B10(int, void *, int);
extern void fn_80058B80(void *);
void fn_800BEC3C(char *self, int mode)
{
    float a[3], b[3], c[3], d[3], e[3];
    float *v;
    void *o;
    int i;
    float s;

    fn_80059AB4();
    o = fn_80095E60();
    switch (mode) {
    case 0:
        s = lbl_805594E8;
        fn_8005FE94(0);
        v = (float *)fn_80060470();
        fn_8004CCE0(a, lbl_805594EC, lbl_80559490, lbl_805594F0);
        fn_8004CCE0(a + 3, lbl_805594EC, lbl_805594F4, lbl_805594F0);
        fn_8004CCE0(a + 6, lbl_805594F8, lbl_805594FC, lbl_80559500);
        a[3] = lbl_805594EC;
        a[4] = lbl_805594F4;
        a[5] = lbl_805594F0;
        a[6] = lbl_805594F8;
        a[7] = lbl_805594FC;
        a[8] = lbl_80559500;
        fn_8004CCE0(a + 9, lbl_80559504, lbl_80559508, lbl_80559488);
        a[9] = lbl_80559504;
        a[10] = lbl_80559508;
        a[11] = lbl_80559488;
        fn_8004CCE0(a + 12, lbl_80559488, lbl_80559488, lbl_80559488);
        v = fn_8004CCE0(a + 15, lbl_80559504, lbl_80559508, lbl_80559488);
        a[15] = lbl_80559504;
        a[16] = lbl_80559508;
        a[17] = lbl_80559488;
        {
            float tmp[3];
            tmp[0] = v[0];
            tmp[1] = v[1];
            tmp[2] = v[2];
            fn_80058EB0(o, tmp);
        }
        {
            float tmp[3];
            float tmp2[3];
            int idx = (int)v & 0xffff;
            float *p = a + 12 + idx * 3;
            tmp[0] = p[0];
            tmp[1] = p[1];
            tmp[2] = p[2];
            fn_80058E08(o, tmp);
            p = a + 18 + idx * 3;
            tmp2[0] = p[0];
            tmp2[1] = p[1];
            tmp2[2] = p[2];
            fn_80059070(o, tmp2);
        }
        fn_8005921C(o, s);
        fn_8005924C(o, lbl_80559514);
        break;
    case 1:
        v = fn_8004CCE0(e, lbl_80559488, lbl_80559488, lbl_80559488);
        {
            float tmp[3];
            tmp[0] = v[0];
            tmp[1] = v[1];
            tmp[2] = v[2];
            fn_80058EB0(o, tmp);
        }
        fn_80095B10(fn_80059AB4(), o, 1);
        fn_8005924C(o, *(float *)(self + 0x8d0));
        {
            float tmp[3];
            float *p = (float *)(self + 0x8d4);
            tmp[0] = p[0];
            tmp[1] = p[1];
            tmp[2] = p[2];
            fn_80058E08(o, tmp);
        }
        fn_80058B80(o);
        break;
    }
}
extern const float lbl_80559488, lbl_80559490, lbl_805594E8, lbl_805594EC, lbl_805594F0;
extern const float lbl_805594F4, lbl_805594F8, lbl_805594FC, lbl_80559500, lbl_80559504;
extern const float lbl_80559508, lbl_8055950C, lbl_80559510, lbl_80559514;
extern int fn_80059AB4(void);
extern void *fn_80095E60(void);
extern void *fn_8005FE94(int);
extern int fn_80060470(void);
extern float *fn_8004CCE0(float *p, float a, float b, float c);
extern void fn_80058EB0(void *, const float *);
extern void fn_80058E08(void *, const float *);
extern void fn_80059070(void *, const float *);
extern void fn_8005921C(void *, float);
extern void fn_8005924C(void *, float);
extern void fn_80095B10(int, void *, int);
extern void fn_80058B80(void *);

static inline void copyv(float *d, const float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}
