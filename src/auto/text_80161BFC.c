// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V3;
typedef struct { float m[3][4]; } M34;
typedef struct { void **vt; } Obj;
extern Obj *lbl_80557568;
extern float lbl_8055AB14, lbl_8055AB60, lbl_8055AB64;
extern void fn_80059AB4(void);
extern void *fn_80095E60(void);
extern Obj *fn_80056288(Obj *);
extern void fn_80058E8C(void *, V3 *);
extern void fn_80058F20(void *, V3 *);
extern void fn_800590E0(void *, V3 *);
extern void fn_80059BA8(V3 *, V3 *, V3 *);
extern void fn_80072780(V3 *, V3 *);
extern void *fn_800AEE70(void);
extern char *fn_800651A8(void);
extern Obj *fn_800B3CE4(void *, int);
extern Obj *fn_800FFBE0(void *, int);
extern int fn_80160A90(char *, Obj *);
extern void fn_8004BDB4(V3 *, V3 *);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(M34 *, float, float, float);
extern void PSMTXMultVec(M34 *, V3 *, V3 *);
extern void PSVECNormalize(V3 *, V3 *);
extern float fn_804525C4(V3 *, V3 *, int);
extern void fn_8015FD6C(char *, Obj *);
extern void fn_8015FE54(char *, Obj *);
