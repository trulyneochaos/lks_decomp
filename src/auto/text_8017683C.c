// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec {
    float x, y, z;
} Vec;

typedef struct Mat {
    float m[3][4];
} Mat;

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void OSReport(const char *, ...);
extern void fn_801813B0(char *, float *);
extern float fn_8016F998(char *);
extern int fn_8016FEB0(char *);
extern void fn_8016FB88(void *, float);
extern void MTX34RotAxisFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3f(void *, void *, float);
extern void PSMTXConcat(void *, void *, void *);
extern char lbl_8046D320[];
extern float lbl_8055AF18;
int fn_8017683C(char *self, int mode)
{
    Vec v;
    float r[12];
    float rot[12];
    float scale;
    float t[12];
    int i;

    if (mode != 0x10 && mode != 0x11) {
        OSReport(lbl_8046D320 + 0x18);
        return 0;
    }
    fn_801813B0(self + 0x60, (float *)&v);
    scale = fn_8016F998(self + 0x78);
    MTX34RotAxisFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3f(r, (float *)&v, lbl_8055AF18 * scale);
    if (mode == 0x11) {
        int id = fn_8016FEB0(self + 0x80);
        if (id == 1) {
            for (i = 0; i < 12; i++)
                t[i] = ((float *)&self[4])[i];
            PSMTXConcat(r, &t[1], r);
        } else if (id == 2) {
            PSMTXConcat(r, rot, rot);
        }
    }
    for (i = 0; i < 12; i++)
        fn_8016FB88(self + i * 8, r[i]);
    return 1;
}
