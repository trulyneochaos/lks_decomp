// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef struct { float x, y, z, w; } Vec4;
extern float lbl_80558C14, lbl_80558C20, lbl_80558C24, lbl_80558C28, lbl_80558C2C;
extern float lbl_80558C30, lbl_80558C34, lbl_80558C38, lbl_80558C3C, lbl_80558C40;
extern float lbl_80558C44, lbl_80558C48, lbl_80558C4C, lbl_80558C50, lbl_80558C54;
extern float lbl_80558C00;
extern char lbl_804D9590[];
typedef struct { char pad[0x100]; Vec v0; Vec v1; float f; } S_804D9590;
#define D9590 ((S_804D9590 *)lbl_804D9590)
extern void fn_8004CCE0(Vec *, float, float, float);
extern void fn_8004BDB4(Vec *, Vec *);
extern void fn_8004BFF4(Vec *, Vec *, Vec *);
extern void fn_8004BFD8(Vec *, Vec *, float);
extern float fn_8007235C(float);
extern void fn_80072554(Vec *, Vec *, float);
extern void fn_800724AC(Vec *);
extern void fn_800E7618(Vec *);
extern void fn_80059BA8(Vec *, Vec *, Vec *);
extern void PSVECNormalize(Vec *);
extern float PSVECMag(Vec *);
extern float PSVECSquareDistance(Vec *, Vec *);
extern float fn_8008DF50(float);
extern void fn_8008EFA4(void *, Vec *, int);
