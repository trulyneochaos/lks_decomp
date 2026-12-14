// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float a[12];
    float b[12];
} Mtx8007EFE8;

extern int fn_8007C0BC(void *);
extern void *fn_8007E62C(void *);
extern float lbl_80558A70;
void PSMTXIdentity(void *);
void PSMTXScaleApply(float *, float, float, float, const float *);
void PSMTXTransApply(float *, float, float, float, const float *);
void *MTX34RotXYZFIdx(float *, float, float, float);
void SetMtx__Q34nw4r3g3d6ScnObjFQ44nw4r3g3d6ScnObj13ScnObjMtxTypePCQ34nw4r4math5MTX34(void *, int, const void *);
void fn_8007EFE8(char *self)
{
    float mtx[12];
    float trans[12];
    void *m;
    float x, y, z;
    float x2, y2, z2;
    int one = 1;
    int zero = 0;

    if ((unsigned int)fn_8007C0BC(self) == one) {
        if (*(unsigned char *)(self + 0x60) != 0) {
            m = fn_8007E62C(self);
            SetMtx__Q34nw4r3g3d6ScnObjFQ44nw4r3g3d6ScnObj13ScnObjMtxTypePCQ34nw4r4math5MTX34(m, 0, (float *)(self + 0x30));
            *(unsigned char *)(self + 0x60) = zero;
            *(unsigned char *)(self + 0x61) = zero;
        }
        if (*(unsigned char *)(self + 0x61) != 0 && (unsigned int)fn_8007C0BC(self) == one) {
            PSMTXIdentity(mtx);
            z = *(float *)(self + 0x20);
            y = *(float *)(self + 0x1c);
            x = *(float *)(self + 0x18);
            m = MTX34RotXYZFIdx(mtx, lbl_80558A70 * x, lbl_80558A70 * y, lbl_80558A70 * z);
            x2 = *(float *)(self + 0x24);
            y2 = *(float *)(self + 0x28);
            z2 = *(float *)(self + 0x2c);
            PSMTXScaleApply(mtx, x2, y2, z2, mtx);
            x2 = *(float *)(self + 0xc);
            y2 = *(float *)(self + 0x10);
            z2 = *(float *)(self + 0x14);
            PSMTXTransApply(mtx, x2, y2, z2, trans);
            m = fn_8007E62C(self);
            SetMtx__Q34nw4r3g3d6ScnObjFQ44nw4r3g3d6ScnObj13ScnObjMtxTypePCQ34nw4r4math5MTX34(m, 0, trans);
            *(unsigned char *)(self + 0x61) = 0;
        }
    }
}
