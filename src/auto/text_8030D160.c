// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef float Mtx34[3][4];

extern void fn_8004CCE0(Vec *out, float, float, float);
extern int fn_8030D04C(void *self);
extern int fn_8030CF08(void *self, int idx);
extern void *fn_80336EEC(void *self, int idx);
extern int fn_8030D0D4(void *p);
extern int fn_80127288(void *p);
extern void fn_8030C7CC(Vec *out, char *a, char *b);
extern float fn_800A8D58(float);
extern void PSVECNormalize(Vec *dst, const Vec *src);
extern void PSVECCrossProduct(const Vec *a, const Vec *b, Vec *out);
extern float fn_8030C9E0(void *p, int i);
extern void fn_8030CCD8(Mtx34 *m, Vec *a, Vec *b, Vec *c, float s1, float s2, float s3);
extern void MTX34Zero__Q24nw4r4mathFPQ34nw4r4math5MTX34(Mtx34 *m);
extern char lbl_8048B1EC[];
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern float lbl_8055E3F4;
