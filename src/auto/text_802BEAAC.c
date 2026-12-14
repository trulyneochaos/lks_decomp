// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec;

extern void fn_8004BDB4(float *dst, const float *src);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(float *m, float a, float b, float c);
extern void PSMTXMultVec(float *m, const float *src, float *dst);
extern int fn_802BEBB4(char *self, void *out);
extern float fn_8007235C(float x);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_802BEAAC(char *self, float *pos, float *arg)
{
    float mtx[12];
    float tmp[3];
    float *child;

    fn_8004BDB4(pos, (const float *)self);
    child = *(float **)(self + 0x28);
    if (child != 0) {
        MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(mtx, 0.0f, 0.017453292f * *(float *)(self + 0xc), 0.0f);
        PSMTXMultVec(mtx, child + 1, tmp);
        pos[0] += tmp[0];
        pos[1] += tmp[1];
        pos[2] += tmp[2];
        if (fn_802BEBB4(self, arg)) {
            fn_8004BDB4(arg, child + 4);
            arg[1] = fn_8007235C(arg[1] + *(float *)(self + 0xc));
        }
    } else {
        arg[0] = 0.0f;
        arg[1] = *(float *)(self + 0xc);
        arg[2] = 0.0f;
    }
    return 1;
}
