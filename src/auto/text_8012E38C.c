// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned short a;
    unsigned short pad;
    int b;
} S8012E38C;

typedef struct {
    float x, y, z, w;
} VEC4;

extern const float lbl_8055A738;
extern const float lbl_8055A73C;
extern const float lbl_8055A740;
extern void fn_80230F20(void *p);
extern void fn_80230F38(void *p, unsigned short id);
extern void MTX34RotAxisFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3f(void *a, void *b, float f);
extern void PSMTXMultVec(void *a, void *b, void *c);
void fn_8012E38C(char *self, int a, unsigned short id, int c, int d, int e, float f1, float f2, float f3, float f4, float f5, float f6,
                 int i1, int i2, int i3, void *s1, void *s2, int s3)
{
    S8012E38C tmp;
    float v[3];
    float mtx[4][4];
    float out[4];
    float *in;

    *(int *)(self + 0x3c) = a;
    fn_80230F20(&tmp);
    fn_80230F38(&tmp, id);
    if (tmp.b == 0)
        return;

    *(int *)(self + 0x0) = id;
    *(float *)(self + 0x24) = lbl_8055A738;
    *(float *)(self + 0x28) = f3 + f1;
    *(float *)(self + 0x2c) = lbl_8055A738;

    v[0] = lbl_8055A738;
    v[1] = lbl_8055A73C;
    v[2] = lbl_8055A738;

    MTX34RotAxisFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3f(mtx, v, lbl_8055A740 * f1);
    PSMTXMultVec(mtx, s1, out);

    in = (float *)s1;
    *(float *)(self + 0x18) = in[0] + out[0];
    *(float *)(self + 0x1c) = in[1] + out[1];
    *(float *)(self + 0x20) = in[2] + out[2];
    *(float *)(self + 0x28) = lbl_8055A738;
    *(float *)(self + 0x10) = f2;
    *(float *)(self + 0x4) = in[0];
    *(float *)(self + 0x8) = in[1];
    *(float *)(self + 0xc) = in[2];
    *(int *)(self + 0x14) = s3;
    *(float *)(self + 0x30) = f4;
    *(short *)(self + 0x34) = (short)i1;
    *(float *)(self + 0x40) = f5;
    *(float *)(self + 0x44) = f6;
    *(short *)(self + 0x48) = (short)i2;
    *(short *)(self + 0x4a) = (short)i3;
    *(void **)(self + 0x4c) = s2;
    *(short *)(self + 0x50) = (short)e;
    *(short *)(self + 0x52) = (short)d;
    *(short *)(self + 0x54) = (short)c;
}
