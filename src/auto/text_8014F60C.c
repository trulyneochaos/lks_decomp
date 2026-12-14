// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055A988;
extern float lbl_8055A98C;
extern float lbl_8055A994;
extern float lbl_80555AE0;
extern float fn_8007235C(float);
extern float fn_800A8D58(float);
int fn_8014F60C(int self, float *out, float a, float b, float y)
{
    float t;
    float v;
    float limit;

    *out = 0.0f;
    v = fn_8007235C(b - a);
    limit = lbl_80555AE0;
    if (fn_800A8D58(v) < limit) {
        goto cont;
    }
    *out = v;
    return 0;
cont:
    if (y == 0.0f) {
        goto done;
    }
    t = lbl_8055A98C / y;
    t = lbl_8055A994 * t;
    *out = v / (t * t);
    if (fn_800A8D58(*out) < limit) {
        if (*out < 0.0f) {
            *out = -limit;
        }
        if (*out > 0.0f) {
            *out = limit;
        }
    }
done:
    return 1;
}
