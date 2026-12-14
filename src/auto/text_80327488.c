// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

const float lbl_8055E4D8 = 1.0f;
extern void PSMTXCopy(float *src, float *dst);
extern void PSMTXConcat(float *m1, float *m2, float *dst);
extern void PSMTXScaleApply(float sx, float sy, float sz, float *src, float *dst);
extern void MTX34Scale__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(float *dst, float *src, float *v);
extern void MTX34Trans__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(float *dst, float *src, float *v);
extern void PSMTXTransApply(float *src, float *dst, float x, float y, float z);
typedef unsigned int u32;
typedef float f32;
typedef struct { f32 x, y, z; } VEC3;
typedef struct { f32 m[3][4]; } MTX34;

MTX34 *MTX34Scale(MTX34 *pOut, const MTX34 *pIn, const VEC3 *pScale)
{
    MTX34Scale__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3((float *)pOut, (float *)pIn, (float *)pScale);
    return pOut;
}
int fn_80327488(char *self, unsigned int *dst, float *a, float *scale, char *node, unsigned int flags, char *out)
{
    unsigned int f = *(unsigned int *)node;
    unsigned int res = 0;

    if (!(f & 2)) {
        if (f & 4) {
            if (flags & 1) {
                PSMTXCopy(a, (float *)dst);
            } else {
                MTX34Scale__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3((float *)self, a, scale);
            }
        } else if (f & 0x20) {
            if (flags & 1) {
                PSMTXTransApply(a, (float *)self, *(float *)(node + 0x28), *(float *)(node + 0x38), *(float *)(node + 0x48));
            } else {
                PSMTXScaleApply(scale[0], scale[1], scale[2], (float *)(node + 0x1c), (float *)dst);
                PSMTXConcat((float *)dst, a, (float *)self);
            }
        } else {
            if (flags & 1) {
                PSMTXConcat((float *)self, (float *)(node + 0x1c), a);
            } else {
                MTX34Scale__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(a, (float *)self, scale);
            }
            PSMTXConcat((float *)(node + 0x1c), a, (float *)self);
        }
    }
    if (!(f & 8)) {
        *(float *)(out + 0) = *(float *)(node + 4);
        *(float *)(out + 4) = *(float *)(node + 8);
        *(float *)(out + 8) = *(float *)(node + 0xc);
        res = 0;
    } else {
        *(float *)(out + 8) = lbl_8055E4D8;
        *(float *)(out + 4) = lbl_8055E4D8;
        *(float *)(out + 0) = lbl_8055E4D8;
        res = 0x40000000u;
    }
    res = (res | (unsigned int)out) << 2;
    if (f & 0x10) {
        res |= 0x1000;
    }
    return res & 0xfffffff0;
}
