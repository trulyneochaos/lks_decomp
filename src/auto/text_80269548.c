// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const double lbl_8055CC18;

static inline float u16_to_float(unsigned int v)
{
    union {
        unsigned int w[2];
        double d;
    } c;

    c.w[1] = 0x43300000;
    c.w[0] = v ^ 0x80000000;
    return (float)c.d - *(const float *)&lbl_8055CC18;
}

typedef struct {
    float x, y, z, w;
} Quad;

typedef struct {
    char pad[0x3dc];
    float height;
} Obj;

extern char *fn_80122A28();
extern void fn_80059E4C(void);
extern void fn_80095E60(void);
extern void fn_800596B4(void *);
extern void GXSetZMode(int, int, int);
extern void fn_802E872C(void);
extern void fn_8018A8A4(void);
extern void fn_8018A8F8(void);
extern void GXSetLineWidth(int, int);
extern void fn_801AD540(void *);
extern void fn_801AD5A8(void *);
extern void fn_801AD75C(void *, float, float, float);
extern void fn_801AD770(void *, float, float, float);
extern void fn_801AD85C(void *, void *);
extern void fn_801AD6A4(void *, int);
extern void fn_80187608(void);
extern void GXBegin(int, int, int);
extern void SinCosFIdx__Q24nw4r4mathFPfPff(float *, float *, float);
extern void fn_8018768C(void);
extern const float lbl_8055CC20;
extern const float lbl_8055CC28;
extern const float lbl_8055CC2C;
extern const float lbl_8055CC30;
extern const float lbl_8055CC34;
extern const float lbl_8055CC38;
extern const float lbl_8055CC36;
int fn_80269548(char *self, int arg, int y)
{
    volatile float *position = (volatile float *)0xcc008000;
    volatile unsigned char *color = (volatile unsigned char *)0xcc008000;
    float buf[4];
    float view[4];
    char *obj = fn_80122A28(self, arg, 1);
    char mtx[0x100];
    int i;
    float x, yv;
    float step;

    if (obj != 0) {
        obj -= 0xc;
    }
    if (obj == 0) {
        return 0;
    }
    fn_80059E4C();
    fn_80095E60();
    fn_800596B4(buf);
    ((void (*)(char *, float *))(*(void ***)obj)[6])(obj, view);
    GXSetZMode(1, 3, 0);
    fn_802E872C();
    fn_8018A8A4();
    fn_8018A8F8();
    GXSetLineWidth(0x12, 0);
    fn_801AD540(mtx);
    fn_801AD5A8(mtx);
    fn_801AD75C(mtx, view[0], lbl_8055CC28 + *(float *)(obj + 0x3dc), view[2]);
    fn_801AD770(mtx, lbl_8055CC36, lbl_8055CC36, lbl_8055CC36);
    fn_801AD85C(mtx, buf);
    fn_801AD6A4(mtx, 0);
    fn_80187608();
    GXBegin(0xa0, 7, 0x22);
    *position = *(const volatile float *)&lbl_8055CC20;
    *position = *(const volatile float *)&lbl_8055CC20;
    *position = *(const volatile float *)&lbl_8055CC20;
    *color = 0xc8;
    *color = 0xc8;
    *color = 0xc8;
    *color = 0;
    step = lbl_8055CC30;
    for (i = 0; i < 0x21; i++) {
        SinCosFIdx__Q24nw4r4mathFPfPff(&x, &yv, lbl_8055CC34 * (step * u16_to_float(i)));
        yv = lbl_8055CC38 * yv;
        *position = lbl_8055CC38 * x;
        *position = *(const volatile float *)&lbl_8055CC20;
        *position = yv;
        *color = 0;
        *color = 0;
        *color = 0;
        *color = 0;
    }
    fn_8018768C();
    return 1;
}
