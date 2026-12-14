// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } VEC3;
typedef struct { float m[3][4]; } MTX34;

extern void fn_8004CCE0(void *out, float, float, float);
extern void fn_8009897C(void *out, void *a, void *b);
extern float PSVECMag(const VEC3 *v);
extern void PSVECNormalize(const VEC3 *src, VEC3 *dst);
extern double fn_803D4D30(double);
extern void PSVECCrossProduct(const VEC3 *a, const VEC3 *b, VEC3 *out);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(MTX34 *m, float x, float y, float z);
extern void PSMTXIdentity(MTX34 *m);
extern void PSMTXConcat(const MTX34 *a, const MTX34 *b, MTX34 *out);
extern void MTX34Trans__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(MTX34 *out, const MTX34 *in, const VEC3 *v);
extern void GXLoadPosMtxImm(const MTX34 *m, int id);
extern void GXSetCurrentMtx(int id);
