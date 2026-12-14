// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3 { float x, y, z; } Vec3;
typedef struct VTObj VTObj;
typedef struct VT { char pad[0x80]; float (*f)(VTObj *); } VT;
struct VTObj { VT *vt; };

extern int fn_80264564(void *arg);
extern void *fn_802644B4(void *arg);
extern void fn_800ED42C(Vec3 *dst, Vec3 *src, float f);

extern float lbl_8055E808;
extern float lbl_8055E80C;
