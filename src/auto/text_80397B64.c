// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V3;

extern float lbl_8055EEC8;
extern float lbl_8055EECC;
extern float lbl_8055EED0;
extern float lbl_80557048;
extern float lbl_80557040;
extern float lbl_80557044;
extern float lbl_80557D00;
extern float lbl_804F0CD4[3];
extern float lbl_804F0CC8[3];
extern double fn_803D4CB8(double);
extern double fn_803D46D8(double);
extern void fn_803A75E4(float *, float *);
void fn_80397B64(float *a, float *b)
{
    float *const r31 = lbl_804F0CC8;
    float *const r6 = lbl_804F0CD4;
    float d0;
    float d1;
    float d2;
    float t;
    d0 = b[0] - a[0];
    d1 = b[1] - a[1];
    d2 = b[2] - a[2];
    r6[0] = a[0];
    r6[1] = a[1];
    r6[2] = a[2];
    t = lbl_80557048 * (lbl_8055EEC8 * (1.0f / lbl_8055EECC));
    lbl_80557040 = t;
    r31[0] = d0;
    r31[1] = d1;
    r31[2] = d2;
    lbl_80557D00 = lbl_8055EED0 / (float)fn_803D4CB8(t);
    lbl_80557044 = (float)fn_803D46D8(0.95);
    fn_803A75E4(r31, r31);
}
