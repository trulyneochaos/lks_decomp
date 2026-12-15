// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z;
} V3;

typedef unsigned char u8;
extern char *fn_80059AB4(void);
extern char *fn_80095E38(char *, int);
extern void fn_80058B9C(char *, int);
extern void fn_80058C04(char *, int);
extern void fn_80310564(void *, float, float, float, float);
extern void fn_8031004C(void *, void *);
extern void fn_803101A0(void *, void *);
extern void fn_803106FC(void *, float, float, float, float);
extern void fn_80227034(void *, void *, void *);
extern void fn_80397B64(void *, void *);
extern void fn_80397C34(float, float);
extern float lbl_8055C700, lbl_8055C720, lbl_8055C73C, lbl_8055C74C, lbl_8055C790, lbl_8055C7F0, lbl_8055C7F4, lbl_8055C7F8;
void fn_8022767C(char *self, char *arg, float *a, float *b, float f31)
{
    char *mgr;
    char *h;
    void *handle;
    float rect[2];
    float color[4];
    float tmp[3];
    float x, y, z, w;

    mgr = fn_80059AB4();
    h = fn_80095E38(mgr, 2);
    handle = *(void **)(h + 0x9c);
    fn_80058B9C(*(char **)(arg + 0x10c), *(int *)(*(char **)(*(char **)(arg + 0x10c) + 0x9c) + 0x20));
    fn_80058C04(h, 0);
    fn_80310564(&handle, lbl_8055C74C, lbl_8055C720, lbl_8055C7F0, lbl_8055C7F4);
    fn_8031004C(&handle, a);
    color[0] = lbl_8055C700;
    color[1] = lbl_8055C720;
    color[2] = lbl_8055C700;
    color[3] = lbl_8055C700;
    tmp[0] = b[0];
    tmp[1] = b[1];
    tmp[2] = b[2];
    fn_803101A0(&handle, color);
    *(float *)(self + 0x130) = a[0];
    *(float *)(self + 0x134) = a[1];
    *(float *)(self + 0x138) = a[2];
    *(float *)(self + 0x13c) = b[0];
    *(float *)(self + 0x140) = b[1];
    *(float *)(self + 0x144) = b[2];
    *(float *)(self + 0x148) = lbl_8055C700;
    *(float *)(self + 0x14c) = lbl_8055C720;
    *(float *)(self + 0x150) = lbl_8055C700;
    fn_80227034(rect, (char *)self + 0x14, arg);
    x = *(float *)(self + 0x13c);
    y = *(float *)(self + 0x140);
    w = rect[0];
    z = rect[1];
    fn_803106FC(handle, *(float *)(arg + 0x134) + lbl_8055C73C * (x - x * w),
                y - y * z + *(float *)(arg + 0x138), *(float *)(self + 0x144), *(float *)(arg + 0xb4) + lbl_8055C790 * *(float *)(arg + 0xb8));
    fn_80397B64((char *)self + 0x130, (char *)self + 0x13c);
    fn_80397C34(f31, lbl_8055C790 * *(float *)(arg + 0xb8));
}
