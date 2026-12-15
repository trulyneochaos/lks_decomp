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

typedef struct { float x, y, z; } Vec3;

static inline void copyv(float *d, const float *s)
{
    *(Vec3 *)d = *(const Vec3 *)s;
}

static inline void copyv_old(float *d, const float *s)
{
    *(unsigned short *)d = *(const unsigned short *)s;
    *(unsigned short *)((char *)d + 2) = *(const unsigned short *)((const char *)s + 2);
    *(unsigned short *)((char *)d + 4) = *(const unsigned short *)((const char *)s + 4);
    *(unsigned short *)((char *)d + 6) = *(const unsigned short *)((const char *)s + 6);
    *(unsigned short *)((char *)d + 8) = *(const unsigned short *)((const char *)s + 8);
    *(unsigned short *)((char *)d + 10) = *(const unsigned short *)((const char *)s + 10);
}

void fn_800BEC3C(char *self, int mode)
{
    float left[3], right[3], center[3], tmp[3], out[3];
    void *o;
    int i;
    float *v;
    float s;

    fn_80059AB4();
    o = fn_80095E60();
    switch (mode) {
    case 0:
        s = lbl_805594E8;
        fn_8005FE94(0);
        i = fn_80060470();
        fn_8004CCE0(left, lbl_805594EC, lbl_80559490, lbl_805594F0);
        fn_8004CCE0(right, lbl_805594EC, lbl_805594F4, lbl_805594F0);
        left[3] = lbl_805594EC;
        left[4] = lbl_805594F4;
        left[5] = lbl_805594F0;
        left[6] = lbl_805594F8;
        left[7] = lbl_805594FC;
        left[8] = lbl_80559500;
        fn_8004CCE0(center, lbl_80559504, lbl_80559508, lbl_80559488);
        left[9] = lbl_80559504;
        left[10] = lbl_80559508;
        left[11] = lbl_80559488;
        fn_8004CCE0(tmp, lbl_80559488, lbl_80559488, lbl_80559488);
        fn_8004CCE0(out, lbl_80559504, lbl_80559508, lbl_80559488);
        left[12] = lbl_80559504;
        left[13] = lbl_80559508;
        left[14] = lbl_80559488;
        left[18] = lbl_80559504;
        left[19] = lbl_80559508;
        left[20] = lbl_80559488;
        v = fn_8004CCE0(tmp, lbl_80559488, lbl_80559488, lbl_80559488);
        right[0] = v[0];
        right[1] = v[1];
        right[2] = v[2];
        fn_80058EB0(o, right);
        i &= 0xffff;
        v = left + 12 + i * 3;
        center[0] = v[0];
        center[1] = v[1];
        center[2] = v[2];
        fn_80058E08(o, center);
        v = left + 18 + i * 3;
        out[0] = v[0];
        out[1] = v[1];
        out[2] = v[2];
        fn_80059070(o, out);
        fn_8005921C(o, s);
        fn_8005924C(o, lbl_80559514);
        break;
    case 1:
        v = fn_8004CCE0(tmp, lbl_80559488, lbl_80559488, lbl_80559488);
        right[0] = v[0];
        right[1] = v[1];
        right[2] = v[2];
        fn_80058EB0(o, right);
        fn_80095B10(fn_80059AB4(), o, 1);
        fn_8005924C(o, *(float *)(self + 0x8d0));
        v = (float *)(self + 0x8d4);
        center[0] = v[0];
        center[1] = v[1];
        center[2] = v[2];
        fn_80058E08(o, center);
        fn_80058B80(o);
        break;
    }
}
