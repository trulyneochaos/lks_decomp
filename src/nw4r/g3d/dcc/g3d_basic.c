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
typedef struct { f32 x, y, z, w; } VEC3;
typedef struct { f32 m[3][4]; } MTX34;

MTX34 *MTX34Scale(MTX34 *pOut, const MTX34 *pIn, const VEC3 *pScale)
{
    MTX34Scale__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3((float *)pOut, (float *)pIn, (float *)pScale);
    return pOut;
}

MTX34 *MTX34Trans(MTX34 *pOut, const MTX34 *pIn, const VEC3 *pTrans)
{
    MTX34Trans__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3((float *)pOut, (float *)pIn, (float *)pTrans);
    return pOut;
}
int fn_80327488(MTX34 *self, u32 *dst, MTX34 *a, VEC3 *scale, char *node, u32 mask, char *out)
{
    u32 flags = *(u32 *)node;
    VEC3 trans;

    if (!(flags & 2)) {
        if (flags & 4) {
            if (mask & 1) {
                PSMTXCopy((float *)a, (float *)dst);
            } else {
                MTX34Scale(self, a, scale);
            }
        } else if (flags & 0x20) {
            if (mask & 1) {
                trans.y = ((VEC3 *)(node + 0x28))->y;
                trans.x = ((VEC3 *)(node + 0x28))->x;
                trans.z = ((VEC3 *)(node + 0x28))->z;
                MTX34Trans(self, a, &trans);
            } else {
                PSMTXScaleApply(scale->x, scale->y, scale->z, (float *)(node + 0x1c), (float *)dst);
                PSMTXConcat((float *)dst, (float *)a, (float *)self);
            }
        } else {
            if (mask & 1) {
                PSMTXConcat((float *)self, (float *)(node + 0x1c), (float *)a);
            } else {
                MTX34Scale(a, self, scale);
            }
            PSMTXConcat((float *)(node + 0x1c), (float *)a, (float *)self);
        }
    }
    if (flags & 8) {
        ((VEC3 *)out)->z = lbl_8055E4D8;
        ((VEC3 *)out)->y = lbl_8055E4D8;
        ((VEC3 *)out)->x = lbl_8055E4D8;
        mask |= 0x40000000u;
    } else {
        ((VEC3 *)out)->x = ((VEC3 *)(node + 4))->x;
        ((VEC3 *)out)->y = ((VEC3 *)(node + 4))->y;
        ((VEC3 *)out)->z = ((VEC3 *)(node + 4))->z;
        mask &= ~2u;
    }
    mask <<= 2;
    if (flags & 0x10) {
        mask |= 0x1000;
    }
    return mask & 0xfffffff0;
}
