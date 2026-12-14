// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

const float lbl_8055E4D8 = 1.0f;
extern void PSMTXCopy(float *src, float *dst);
extern void PSMTXConcat(float *m1, float *m2, float *dst);
extern void PSMTXScaleApply(float sx, float sy, float sz, float *src, float *dst);
extern void MTX34Scale__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(float *dst, float *src, float *v);
extern void MTX34Trans__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(float *dst, float *src, float *v);
void fn_80327488(void *self, unsigned int *dst, float *a, float *scale, char *node, unsigned int flags, unsigned int *out)
{
    unsigned int f = *(unsigned int *)node;
    float *dstf = (float *)dst;

    if (!(f & 2)) {
        if (f & 4) {
            if (flags & 1) {
                PSMTXCopy(a, dstf);
            } else {
                MTX34Scale__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(self, a, scale);
            }
        } else if (f & 0x20) {
            if (flags & 1) {
                float v[3];
                v[1] = *(float *)(node + 0x38);
                v[0] = *(float *)(node + 0x28);
                v[2] = *(float *)(node + 0x48);
                MTX34Trans__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(self, a, v);
            } else {
                float tmp[4];
                PSMTXScaleApply(scale[0], scale[1], scale[2], (float *)(node + 0x1c), tmp);
                PSMTXConcat(tmp, self, a);
            }
        } else {
            if (flags & 1) {
                PSMTXConcat(self, (float *)(node + 0x1c), a);
            } else {
                MTX34Scale__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(a, self, scale);
            }
            PSMTXConcat((float *)(node + 0x1c), a, self);
        }
    }
    if (!(f & 8)) {
        *(float *)(out + 0) = *(float *)(node + 4);
        *(float *)(out + 1) = *(float *)(node + 8);
        *(float *)(out + 2) = *(float *)(node + 0xc);
        out = (unsigned int *)((unsigned int)out & ~2u);
    } else {
        *(float *)(out + 2) = lbl_8055E4D8;
        *(float *)(out + 1) = lbl_8055E4D8;
        *(float *)(out + 0) = lbl_8055E4D8;
        out = (unsigned int *)((unsigned int)out | 0x40000000);
    }
    if (f & 0x10) {
        out = (unsigned int *)((unsigned int)out | 0x1000);
    }
}
