// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x, y, z;
} Vec;

typedef float Mtx[3][4];

typedef struct {
    float f[12];
} MtxF;

extern double fn_803D4D38(float, float);
extern double fn_803D4D34(float);
extern void PSMTXMultVec(const Mtx, const Vec *, Vec *);
extern float PSVECMag(const Vec *);
extern void PSMTXIdentity(Mtx);
extern void PSMTXScaleApply(const Mtx, Mtx, float, float, float);
extern void PSMTXConcat(const Mtx, const Mtx, Mtx);

void fn_80090B8C(Mtx src, Vec *dst, Vec *arg2, Vec *arg3) {
    Vec v0;
    Vec v1;
    Vec v2;
    Vec m;
    Mtx scale;
    Mtx out;
    float d0, d1, d2;

    v0.x = 0.0f;
    v0.y = 0.0f;
    v0.z = 1.0f;
    v1.x = 0.0f;
    v1.y = 1.0f;
    v1.z = 0.0f;
    v2.x = 1.0f;
    v2.y = 0.0f;
    v2.z = 0.0f;

    memcpy(out, src, sizeof(Mtx));

    dst->x = out[0][2];
    dst->y = out[1][2];
    dst->z = out[2][2];

    PSMTXMultVec(out, &v0, &m);
    dst->x = PSVECMag(&m);
    PSMTXMultVec(out, &v1, &m);
    dst->y = PSVECMag(&m);
    PSMTXMultVec(out, &v2, &m);
    dst->z = PSVECMag(&m);

    PSMTXIdentity(scale);
    PSMTXScaleApply(scale, scale, 1.0f / dst->x, 1.0f / dst->y, 1.0f / dst->z);
    PSMTXConcat(scale, out, out);

    if (__fabsf(out[1][2]) > 0.9999f) {
        arg2->x = 0.0f;
        arg2->y = -(1.5708f * out[1][2]) / __fabsf(out[1][2]);
        arg2->z = (float)fn_803D4D38(-out[1][0], -out[1][2]);
    } else {
        arg2->x = (float)fn_803D4D38(out[2][1], out[2][0]);
        arg2->y = (float)fn_803D4D34(-out[1][2]);
        arg2->z = (float)fn_803D4D38(out[0][1], out[0][2]);
    }
}
