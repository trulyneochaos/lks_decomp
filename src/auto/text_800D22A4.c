// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z;
} Vec3;

extern const float lbl_80559488, lbl_8055948C, lbl_80559668, lbl_80559710, lbl_8055971C;
extern const float lbl_80559A14, lbl_80559B20, lbl_80559B24, lbl_80559B28, lbl_80559B30;
extern const float lbl_80559B3C, lbl_80559B40, lbl_80559B44, lbl_80559B48;
extern int fn_80059AB4(void);
extern void *fn_80095E60(void);
extern Vec3 *fn_8004CCE0(Vec3 *p, float a, float b, float c);
extern void fn_80058EB0(void *, const Vec3 *);
extern void fn_80058E08(void *, const Vec3 *);
extern void fn_80058E50(void *, const Vec3 *);
extern void fn_80059070(void *, const Vec3 *);
extern void fn_80058FF4(void *, const Vec3 *);
extern void fn_8005921C(void *, float);
extern void fn_80059268(void *, float);
extern void fn_80058B68(void *, int, float);

#pragma dont_inline on
void fn_800D22A4(char *self, const Vec3 *src)
{
    Vec3 a, b, c, d, e, f;
    Vec3 tmp;
    char *o;
    float hi, lo;

    fn_80059AB4();
    o = (char *)fn_80095E60();
    fn_8004CCE0(&a, lbl_80559B28, lbl_80559B3C, lbl_80559B30);
    fn_8004CCE0(&b, lbl_80559B28, lbl_80559B40, lbl_80559B30);
    c.y = *(float *)(self + 0x60);
    c.z = lbl_80559488;
    c.x = lbl_80559710;
    d.x = lbl_8055971C;
    d.y = c.y;
    d.z = lbl_80559488;
    fn_8004CCE0(&e, lbl_80559488, lbl_80559B40, lbl_80559B20);
    hi = lbl_80559B44;
    lo = lbl_80559668;
    switch (*(int *)(self + 0x5c)) {
    case 1:
        fn_8004CCE0(&f, lbl_80559488, lbl_80559488, lbl_80559488);
        tmp = f;
        fn_80058EB0(o, &tmp);
        tmp = a;
        fn_80058E50(o, &tmp);
        tmp = d;
        fn_80059070(o, &tmp);
        fn_8005921C(o, hi);
        fn_80059268(o, lo);
        break;
    case 2:
    case 3:
        tmp = b;
        fn_80058E08(o, &tmp);
        fn_80058FF4(o, &c);
        fn_8005921C(o, hi);
        fn_80059268(o, lo);
        fn_80058B68(o, 2, lbl_80559B48);
        fn_80058B68(o, 1, lbl_80559488);
        break;
    default:
        fn_8004CCE0(&f, lbl_80559488, lbl_80559488, lbl_80559488);
        tmp = f;
        fn_80058EB0(o, &tmp);
        fn_80058B68(o, 1, lbl_8055948C);
        fn_80058B68(o, 2, lbl_8055948C);
        fn_80059268(o, *(float *)(self + 0x84));
        tmp = e;
        fn_80058E50(o, &tmp);
        *(float *)(self + 0x78) = lbl_80559A14;
        tmp = *(const Vec3 *)(self + 0x74);
        fn_80059070(o, &tmp);
        fn_8005921C(o, *(float *)(self + 0x80));
        break;
    }
}
#pragma dont_inline reset
