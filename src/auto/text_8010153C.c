// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef struct { float m[4][4]; } Mtx;

extern void fn_8005EADC(void *dst, char *src);
extern void fn_800646B0(void *a, void *b);
extern char *fn_80106DE8(char *p);
extern void fn_80106E2C(float *out, char *p);
extern float *fn_8020C628(void *q, int idx);
extern float fn_8007235C(float x);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(Mtx *m, float a, float b, float c);
extern void PSMTXMultVec(Mtx m, Vec *src, Vec *dst);
extern float lbl_8055A1A0;
extern float lbl_8055A1A4;
extern const double lbl_8055A1A8;
