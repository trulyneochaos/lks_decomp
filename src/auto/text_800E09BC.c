// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec { float x, y, z; } Vec;

extern float lbl_80559D70;
extern float lbl_80559D80;
extern float lbl_80559D88;
extern float lbl_80559D8C;
extern float fn_8007231C(void);
extern void fn_80072780(float *, float *);
void fn_800E09BC(float *self, float *a, float *b, float f1)
{
    self[5] = b[1];
    self[2] = a[0];
    self[3] = a[1];
    self[4] = a[2];
    self[5] = b[0];
    self[6] = b[1];
    self[7] = b[2];
    self[8] = lbl_80559D80;
    self[9] = -self[11];
    self[1] = f1;
    self[12] = lbl_80559D88 * (lbl_80559D70 - fn_8007231C());
    self[13] = lbl_80559D88 * (lbl_80559D70 - fn_8007231C());
    self[14] = lbl_80559D88 * (lbl_80559D70 - fn_8007231C());
    fn_80072780(self + 12, self + 12);
    self[12] *= lbl_80559D8C;
}
