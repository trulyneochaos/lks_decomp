// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef struct { float x, y, z, w; } Vec4;
struct Obj_8018331C
{
    void *m;
    float f4;
    float f8;
    char padc[8];
    float x, y, z;
    float rx, ry, rz;
};

extern const float lbl_8055B100;
extern const float lbl_8055B108;
extern const float lbl_8055B10C;
extern const float lbl_8055B110;
extern const float lbl_8055B114;
extern char lbl_80498F76[];
extern char lbl_80498F60[];
extern char lbl_804972A4[];
extern char lbl_80497281[];
extern float Atan2FIdx__Q24nw4r4mathFff(float, float);
extern float PSVECMag(const Vec *);
extern float PSVECSquareDistance(float *, float *);
extern float FrSqrt__Q24nw4r4mathFf(float);
extern int __fpclassifyf(float);
extern void OSReport(const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_801815C4(void *, void *, float);
extern void fn_80072780(void *, void *);
extern void fn_80089B7C(void *, float);
extern void fn_80089C28(void *, float);
extern void fn_80089EDC(void *, float, float, float);
extern void fn_8008A058(void *, float);
extern void fn_8008A0A4(void *, float *);
extern void fn_800899B0(void *);
extern void fn_80397B64(void *, void *);
extern void fn_80397C34(float, float);
