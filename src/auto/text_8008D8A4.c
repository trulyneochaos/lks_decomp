// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80558C00;
extern float lbl_80558C04;
extern float lbl_80558C08;
extern float lbl_80558C0C;
void fn_800E7618(void *arg);
void fn_8004BDB4(float *dst, const float *src);
void fn_80059BA8(float *dst, const float *a, const float *b);
float *fn_8004CCE0(float *p, float a, float b, float c);
float PSVECMag(const float *v);
int fn_800E8048(float *out, const float *pos, void *target, float scale);
int fn_800E7A4C(const float *a, const float *b, void *c, int d, float scale);
#pragma optimize_for_size on
int fn_8008D8A4(float *out, float *pos, float *dir, int flag, void *p4, int p5) {
    float v1[3];
    float v2[3];
    float v3[3];
    float d;
    int result;

    fn_800E7618(v1);
    if (p4 == 0) {
        p4 = v1;
    }
    if (p5 != 0) {
        fn_8004BDB4(out, pos);
        fn_80059BA8(v2, dir, pos);
        fn_8004CCE0(v3, v2[0], lbl_80558C00, v2[2]);
        d = PSVECMag(v3);
        if (d > lbl_80558C04) {
            d -= lbl_80558C04;
        } else {
            d = lbl_80558C00 + lbl_80558C08;
        }
        result = fn_800E8048(out, v2, p4, d);
    } else {
        int n = flag ? 2 : 1;
        result = fn_800E7A4C(pos, dir, p4, n, lbl_80558C0C);
    }
    if (result != 0) {
        fn_8004BDB4(out, v1);
    }
    fn_8004BDB4(out, pos);
    return result;
}
