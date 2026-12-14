// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef float Mtx34[3][4];

extern void fn_8004CCE0(Vec *out, float, float, float);
extern float fn_800A8D58(float);
extern void PSVECNormalize(Vec *dst, const Vec *src);
extern float fn_8030C9E0(void *p, int i);
extern void fn_8030CA78(Mtx34 m, const Vec *v);
extern void fn_8030CAAC(Mtx34 m, const Vec *v, float, float, float);
extern void MTX34Zero__Q24nw4r4mathFPQ34nw4r4math5MTX34(Mtx34 m);
extern char lbl_8048B1EC[];
extern void fn_8045BED0(const char *, int, const char *, ...);
extern float lbl_8055E3F0;
extern float lbl_8055E3F4;
