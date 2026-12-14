// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } VEC3;
typedef struct { float m[3][4]; } MTX34;

extern void *fn_8004CCE0(void *out, float, float, float);
extern void fn_8009897C(void *out, void *a, void *b);
extern float PSVECMag(const VEC3 *v);
extern float *PSVECNormalize(const VEC3 *src, VEC3 *dst);
extern double fn_803D4D30(double);
extern float *PSVECCrossProduct(const VEC3 *a, const VEC3 *b, VEC3 *out);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(MTX34 *m, float x, float y, float z);
extern void PSMTXIdentity(MTX34 *m);
extern void PSMTXConcat(const MTX34 *a, const MTX34 *b, MTX34 *out);
extern void MTX34Trans__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(MTX34 *out, const MTX34 *in, const VEC3 *v);
extern void GXLoadPosMtxImm(const MTX34 *m, int id);
extern void GXSetCurrentMtx(int id);

void fn_802DD720(MTX34 *out, char *a, int b, void *c)
{
    VEC3 v;
    VEC3 axis;
    VEC3 cross;
    float ang;

    fn_8004CCE0(&axis, 0.0f, 0.0f, 1.0f);
    fn_8009897C(&v, c, (void *)b);
    if (PSVECMag(&v) >= 0.0001f) {
        PSVECNormalize(&v, &v);
        PSVECCrossProduct(&v, &axis, &cross);
        ang = v.x * v.x;
        if (ang > 1.0f) ang = 1.0f;
        if (ang < -1.0f) ang = -1.0f;
        ang = fn_803D4D30(ang);
        if (cross.x < 0.0f) {
            ang = -ang;
        }
        ang = ang + v.z;
    }
    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff((MTX34 *)&cross, 0.0f, 40.7437f * ang, 0.0f);
}
