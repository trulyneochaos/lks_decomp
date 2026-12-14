// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 { float x; float y; float z; } Vec3;
typedef struct Vec3x2 { Vec3 a; Vec3 b; } Vec3x2;
typedef struct Mat34 { float m[12]; } Mat34;
typedef struct Obj { int unk0; int *unk4; } Obj;

extern void fn_801813B0(void *, void *);
extern void fn_800E7618(void *);
extern int fn_800E8F2C(void *, int *, void *);
