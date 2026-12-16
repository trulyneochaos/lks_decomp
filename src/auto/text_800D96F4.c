// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } V3;
typedef unsigned char u8;

extern char lbl_80464944[];
extern void *const lbl_80557568;
extern float lbl_80559BA8;
extern float lbl_80559BAC;
extern float lbl_80559BB8;
extern float lbl_80559BCC;
extern float lbl_80559BE0;
extern float lbl_80559BE4;
extern float lbl_80559BF8;
extern float lbl_80559BFC;
extern float lbl_80559C00;

extern void *fn_80056288(int);
extern void fn_8004BDB4(void *, void *);
extern void fn_8004FE90(void *, float, float, void *);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(void *, float, float, float);
extern void PSMTXMultVec(void *, void *, void *);
extern void fn_8004BFF4(void *, void *, void *);
extern void fn_80059BA8(void *, void *, void *);
extern void fn_80072780(void *, void *);
extern float Atan2FIdx__Q24nw4r4mathFff(float, float);
extern void fn_8007E818(void *, void *);
extern void fn_8007E914(void *, void *);
extern int fn_8007C1F8(void *, void *);
extern void fn_8033878C(void *, float, float, float);
extern void fn_8004CCE0(void *, float, float, float);
extern void fn_8007EA00(void *, void *);
extern int fn_8020CF34(void);
extern void fn_8020D2A0(void *, int);
extern int fn_800D9394(char *, char *);
extern int fn_800D940C(char *);
extern char *fn_800651A8(void);
extern int fn_800A2254(void *);
extern void fn_800D90E4(char *, void *, int);
extern void fn_800D91B4(char *);

#pragma push
#pragma paired on
#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));
static inline void vec3Lerp(const float *a, const float *b, float *out, float t)
{
    ((v2sf *)out)[0] = ((const v2sf *)a)[0] + (((const v2sf *)b)[0] - ((const v2sf *)a)[0]) * t;
    out[2] = a[2] + (b[2] - a[2]) * t;
}
#pragma pop
