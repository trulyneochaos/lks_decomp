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

static inline void copyv(float *d, const float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}
