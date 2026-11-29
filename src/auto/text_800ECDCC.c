// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8045153C(float, float);
extern int fn_803CA6E8(float);
extern const float lbl_80559F9C;
extern const float lbl_80559F84;
float fn_800ECDCC(float *v) {
    float z = v[2];
    float x = v[0];
    float r = lbl_80559F9C * fn_8045153C(x, z);
    if (fn_803CA6E8(r) == 1) {
        r = lbl_80559F84;
    }
    return r;
}
