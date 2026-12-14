// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804984DC[];
extern char lbl_804984BC[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const float lbl_80555C54;
extern const float lbl_8055B1D4;
extern const float lbl_8055B1C8;
extern const float lbl_8055B1D8;
extern const float lbl_8055B1DC;
extern float fn_80451410(float);
extern void PSMTXScaleApply(void *dst, void *src, float x, float y, float z);

void fn_8018B48C(unsigned char *self, unsigned char *arg)
{
    int k;
    int idx;
    unsigned char *e;
    float f1;
    float m[8];

    k = *(unsigned char *)(self + 4);
    if (k > 0 && k < 3) {
        f1 = *(float *)(self + 0x1c) + lbl_80555C54;
        *(float *)(self + 0x1c) = f1;
        if (k == 2) {
            if (f1 > lbl_8055B1D4) {
                *(unsigned char *)(self + 4) = 0;
                *(float *)(self + 0x1c) = lbl_8055B1C8;
            }
        } else if (f1 > lbl_8055B1D4) {
            *(float *)(self + 0x1c) = f1 - lbl_8055B1D4;
        }
    }

    if (*(unsigned int *)(self + 8) == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804984DC, 0x53, lbl_804984BC);
    }
    if (*(unsigned int *)(self + 8) != 0) {
        idx = *(int *)(*(unsigned int *)(self + 8) + 0x10);
    } else {
        idx = 0;
    }

    f1 = fn_80451410(lbl_8055B1D8 * *(float *)(self + 0x1c));
    e = arg + idx * 0x30;

    m[3] = *(float *)(self + 0x10) * f1 + lbl_8055B1DC;
    m[4] = *(float *)(self + 0x14) * f1 + lbl_8055B1DC;
    m[5] = *(float *)(self + 0x18) * f1 + lbl_8055B1DC;
    m[0] = *(float *)(e + 0x0c);
    m[1] = *(float *)(e + 0x1c);
    m[2] = *(float *)(e + 0x2c);

    PSMTXScaleApply(e, e, m[3], m[4], m[5]);

    *(float *)(e + 0x0c) = m[0];
    *(float *)(e + 0x1c) = m[1];
    *(float *)(e + 0x2c) = m[2];
}
typedef struct { float x, y, z; } Vec3;
typedef struct { float w; Vec3 v; } Vec4;
