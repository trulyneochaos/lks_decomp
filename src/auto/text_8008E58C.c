// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec;
typedef struct { float m[4][4]; } Mtx;

extern float lbl_80558C00;
extern float lbl_80558C1C;
extern float lbl_80558C70;
extern float lbl_80558C74;
extern int lbl_80557648;
extern const float lbl_80460F7C[];

void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(Mtx *m, float a, float b, float c);
void PSMTXMultVec(Mtx m, Vec *src, Vec *dst);
void fn_8004BDB4(Vec *dst, const Vec *src);
void fn_8004BFF4(Vec *dst, const Vec *a, const Vec *b);
float fn_8007235C(float x);

void fn_8008E58C(Vec *dst, int n, int count, int flag, float *src)
{
    float tmp[4];
    float out[4];
    Mtx mtx;
    float a;
    float t;
    int rem;

    for (rem = 0; rem < 4; rem++) {
        tmp[rem] = *src++;
    }
    rem = count % n;
    if (n == 2) {
        if (rem == 1 && flag == 0) {
            tmp[1] = lbl_80558C00;
        } else {
            tmp[1] = lbl_80558C1C * tmp[rem + 2];
        }
    } else {
        out[0] = lbl_80558C1C * tmp[rem + 1];
    }
    tmp[2] = lbl_80558C00;
    tmp[3] = lbl_80558C70 * flag;
    a = lbl_80558C74 + a;
    t = fn_8007235C(a);
    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(&mtx, lbl_80558C00, 0.15f * t, lbl_80558C00);
    PSMTXMultVec(mtx, (Vec *)out, (Vec *)out);
    fn_8004BDB4((Vec *)&tmp[1], (Vec *)&tmp[1]);
    fn_8004BFF4(dst, dst, (Vec *)&tmp[2]);
}
