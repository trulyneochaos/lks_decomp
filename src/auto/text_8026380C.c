// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma paired on
typedef float v2sf __attribute__((mode(V2SF)));
#pragma pop

typedef struct Vec3 { float x, y, z; } Vec3;

extern void *fn_80115B08(void *);
extern void fn_800E7670(void *);
extern void fn_800E8DC4(Vec3 *, Vec3 *, void *);
extern void fn_800ECDCC(Vec3 *);
extern void fn_800ED08C(Vec3 *, Vec3 *, Vec3 *, void *, int);
extern void fn_80116CFC(void *);
extern void fn_802ED91C(void *);
extern void fn_802EDA18(void *, float);
extern float FrSqrt__Q24nw4r4mathFf(float);
extern float PSVECMag(const Vec3 *);
extern void PSVECNormalize(const Vec3 *, Vec3 *);
extern int __fpclassifyf(float);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804972A4[];
extern char lbl_80497281[];
extern const float lbl_8055CB14;
extern const float lbl_8055CB18;
extern const float lbl_8055CBF8;
extern const float lbl_8055CBFC;
extern const float lbl_805576B4;
