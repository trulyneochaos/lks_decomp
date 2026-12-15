// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3 { float x, y, z; } Vec3;
typedef struct Vec3N { float x, y, z; } Vec3N;
typedef struct Obj8034428C Obj8034428C;
typedef struct VT8034428C { char pad[0x80]; float (*f)(Obj8034428C *); } VT8034428C;
struct Obj8034428C { VT8034428C *vt; };
extern Obj8034428C *fn_802644B4(void *arg);
extern char *fn_800AEE70(void);
extern int fn_80264564(void *arg);
extern void fn_800ED42C(Vec3 *dst, Vec3 *src, float f);
extern float PSVECMag(const Vec3N *v);
extern void PSVECNormalize(const Vec3N *src, Vec3N *dst);
extern void PSVECCrossProduct(const Vec3N *a, const Vec3N *b, Vec3N *out);
extern float lbl_8055E808;
extern float lbl_8055E80C;
extern float lbl_8055E810;
extern float lbl_8055E814;
extern float lbl_8055E818;
extern float lbl_8055E81C;
extern double lbl_8055E820;
extern double lbl_8055E828;
