// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float Atan2FIdx__Q24nw4r4mathFff(float, float);
extern int __fpclassifyf(float);
extern const float lbl_80559F9C;
extern const float lbl_80559F84;
float fn_800ECDCC(float *v) {
    float z = v[2];
    float x = v[0];
    float r = lbl_80559F9C * Atan2FIdx__Q24nw4r4mathFff(x, z);
    if (__fpclassifyf(r) == 1) {
        r = lbl_80559F84;
    }
    return r;
}
