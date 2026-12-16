// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } V3;
typedef struct { float m[3][4]; } Mtx34;

extern void fn_802B96B8(V3 *dst, const float *src);
extern void fn_802B96D4(float *dst, const V3 *src);
extern float PSVECMag(const V3 *v);
extern float fn_800ECDCC(const float *v);
extern double fn_803D4D3C(double, double, double);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(Mtx34 *m, float a, float b, float c);
extern void PSMTXConcat(const Mtx34 *a, const Mtx34 *b, Mtx34 *o);
extern float lbl_8055A29C;
extern float lbl_8055A2A0;
extern float lbl_8055A318;
extern double lbl_8055A320;
extern float lbl_8055A328;
extern float lbl_8055A2B0;
