// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x, y, z;
} Vec;

typedef float Mtx[3][4];

extern double fn_803D4D38(float, float);
extern double fn_803D4D34(float);
extern void PSMTXMultVec(const Mtx, const Vec *, Vec *);
extern float PSVECMag(const Vec *);
extern void PSMTXIdentity(Mtx);
extern void PSMTXScaleApply(const Mtx, Mtx, float, float, float);
extern void PSMTXConcat(const Mtx, const Mtx, Mtx);
