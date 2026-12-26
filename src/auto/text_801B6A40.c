// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055B8B0;
extern const float lbl_8055B8D4;
extern const float lbl_8055B8FC;
extern const float lbl_8055B900;
extern const float lbl_8055B904;
extern const float lbl_8055B93C;
extern const float lbl_8055B940;
extern const float lbl_8055B944;
extern const float lbl_8055B948;
extern const float lbl_8055B94C;
extern const float lbl_8055B950;
extern const float lbl_8055B954;
extern float Atan2FIdx__Q24nw4r4mathFff(float, float);
extern float fn_801B4F40(float *);
extern int fn_80160930(const unsigned char *);
extern int fn_80160938(char *);
extern void fn_80161FD4(int);
extern int fn_80161FE0(unsigned char *, float *);
extern void fn_8004BDB4(float *, const float *);
extern void fn_80059BA8(float *, const float *, const float *);
extern float *fn_8004CCE0(float *, float, float, float);
extern float PSVECMag(float *);
extern void fn_80072780(float *, float *);
extern float fn_8008F664(float *, float *);
extern void SinCosFIdx__Q24nw4r4mathFPfPff(float *, float *, float);
extern int fn_8008D1F8(float *, float, float, float, float);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801B6A40(char *self, int a, float *pos, float *dir, int obj)
{
    float tmp[3];
    float diff[3];
    float v[3];
    float vec[3];
    float s, c;
    float mag;
    float ang;
    float a2;
    int ret;

    if (pos[0] == lbl_8055B8B0 && pos[1] == lbl_8055B8B0) {
        if (obj == 0) {
            goto done;
        }
        if (fn_80160930((unsigned char *)obj) == 0) {
            goto done;
        }
        if (fn_80160938((char *)obj) == 0) {
            goto done;
        }
        fn_8004BDB4(tmp, pos);
        a2 = lbl_8055B93C;
        ang = lbl_8055B8B0;
        if (!(pos[0] != lbl_8055B8B0 || pos[1] != lbl_8055B8B0)) {
            ang = lbl_8055B904;
        } else {
            ang = lbl_8055B904 * Atan2FIdx__Q24nw4r4mathFff(tmp[2], tmp[0]);
        }
        a2 = fn_801B4F40(pos);
        s = lbl_8055B8D4 * a2;
        if (obj != 0 && fn_80160930((unsigned char *)obj) != 0) {
            diff[0] = tmp[0];
            diff[1] = tmp[1];
            diff[2] = tmp[2];
            mag = PSVECMag(diff);
            fn_80072780(diff, diff);
            if (fn_80160938((char *)obj) != 0) {
                s = lbl_8055B940;
                fn_80161FE0((unsigned char *)obj, vec);
                fn_80059BA8(v, vec, dir);
                fn_80072780(v, v);
                if (fn_8008F664(v, diff) < lbl_8055B944) {
                    if (PSVECMag(tmp) < lbl_8055B948) {
                        ang = lbl_8055B8FC * Atan2FIdx__Q24nw4r4mathFff(v[0], v[2]);
                    }
                }
            }
            if (mag > lbl_8055B94C) {
                SinCosFIdx__Q24nw4r4mathFPfPff(&c, &s, lbl_8055B950 * pos[1]);
                fn_8004CCE0(&vec[0], s, lbl_8055B8B0, c);
                if (fn_8008F664(diff, vec) < lbl_8055B954) {
                    fn_80161FD4(obj);
                }
            }
        }
        ret = 0;
        if (!(ang < lbl_8055B900)) {
            goto done;
        }
        fn_8008D1F8((float *)(self + 4), pos[1], ang, s, lbl_8055B8B0);
        ret = 1;
        return ret;
    }
done:
    ret = 0;
    return ret;
}
