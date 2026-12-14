// Code of main that had no source file yet: decomp.wtf gave it this one.
typedef struct { float x, y, z; } Vec3;

typedef unsigned char u8;
extern u8 lbl_804DE6B8[];
extern float lbl_8055AEB0;
extern void fn_8018371C(void *, void *);
extern void fn_80183D04(void *, void *);
extern float fn_80183B98(void *);
extern float fn_80183F48(void *);
extern int fn_80059AB4(void);
extern void *fn_80095E60(void);
extern void fn_80058E50(void *, const float *);
extern void fn_80059070(void *, const float *);
extern void fn_8005921C(void *, float);
extern void fn_80059268(void *, float);
int fn_80170590(void *unused, int x)
{
    float a[3];
    float b[3];
    float c[3];
    float s;
    float ang;
    void *p;

    if (x != 0) {
        return 0;
    }
    fn_8018371C(lbl_804DE6B8, c);
    fn_80183D04(lbl_804DE6B8, a);
    s = fn_80183B98(lbl_804DE6B8);
    ang = fn_80183F48(lbl_804DE6B8);
    fn_80059AB4();
    p = fn_80095E60();
    a[0] *= lbl_8055AEB0;
    a[1] *= lbl_8055AEB0;
    a[2] *= lbl_8055AEB0;
    b[0] = c[0];
    b[1] = c[1];
    b[2] = c[2];
    fn_80058E50(p, b);
    fn_80059070(p, a);
    fn_8005921C(p, s);
    fn_80059268(p, ang);
    return 1;
}
