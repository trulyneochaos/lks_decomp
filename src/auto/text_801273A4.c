// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x;
    float y;
    float z;
} V3;

extern int fn_801266DC(void *p);
extern float fn_8007235C(float x);
extern double sin(double x);
extern void fn_8004BFD8(void *dst, void *src, float scale);
extern void fn_80059BA8(void *dst, void *a, void *b);
extern void fn_8004BFF4(void *dst, void *a, void *b);
extern void fn_80126680(void *p);
extern float lbl_8055A604;
extern float lbl_8055A608;
extern float lbl_8055A60C;
extern float sinf(float x);
void fn_801273A4(void *p)
{
    float tmp[3];
    float tmp2[3];
    float tmp3[3];
    unsigned char *b = (unsigned char *)p;
    float a;

    if (!fn_801266DC(b + 0x10)) {
        return;
    }
    a = fn_8007235C(*(float *)(b + 0xb8) + lbl_8055A604);
    *(float *)(b + 0xb8) = a;
    a = sin(a);
    fn_8004BFD8(tmp, b + 0xc0, *(float *)(b + 0xcc) * a);
    fn_80059BA8(tmp2, b + 0xd0, tmp);
    tmp2[1] = fn_8007235C(tmp2[1]);
    fn_80059BA8(tmp3, tmp2, b + 0xa8);
    tmp3[1] = fn_8007235C(tmp3[1]);
    fn_8004BFD8(tmp3, tmp3, lbl_8055A608);
    fn_8004BFF4(b + 0xa8, b + 0xa8, tmp3);
    *(float *)(b + 0xac) = fn_8007235C(*(float *)(b + 0xac));
    fn_8004BFD8(b + 0xc0, b + 0xc0, lbl_8055A60C);
    *(float *)(b + 0xcc) = *(float *)(b + 0xcc) * lbl_8055A60C;
    fn_80126680(b + 0x10);
}
