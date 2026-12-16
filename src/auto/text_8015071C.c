// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;
typedef struct Obj Obj;
typedef struct { int pad[4]; } VT;
typedef struct Owner { void **vt; } Owner;
struct Obj {
    char p0[4];
    Owner *owner;      /* 0x4 */
    Vec3 pos;          /* 0x8 */
    char p14[0x10];
    float f24;
    char p28[0x14];
    float f3c;
    char p40[0x3c];
    Owner *target;     /* 0x7c */
    float f80;
    int state;         /* 0x84 */
    unsigned flags;    /* 0x88 */
    char p8c[0x60];
    float fec;
};
extern float fn_800BD534(float);
extern int fn_8014A978(void);
extern int fn_8014B214(int, short);
extern void fn_80148B2C(int, int, int);
extern Vec3 *fn_8004CCE0(Vec3 *, float, float, float);
extern float PSVECSquareDistance(Vec3 *, Vec3 *);
extern void fn_80150410(void *);
extern int fn_801504C4(void *, Vec3 *);
extern void fn_80150514(void *);
extern void fn_8004BDB4(Vec3 *, Vec3 *);
extern double pow(double, double);
extern void fn_80150E74(Obj *, int);
extern float fn_8014A2AC(int);
extern void fn_8014F7AC(Obj *, Vec3 *);
extern void fn_8014FFBC(Obj *, Vec3 *);
extern void fn_8014F884(Obj *, float, float);
extern void fn_8004BFF4(Vec3 *, Vec3 *, void *);
extern void fn_800E7618(void *);
extern void fn_800E7670(void *);
extern void fn_801500A8(Obj *, Vec3 *, void *);
extern float lbl_8055A988, lbl_8055A99C, lbl_8055A9A0, lbl_8055A9D0, lbl_8055A9D4, lbl_8055A9E0;
extern float lbl_8055A9E4, lbl_8055A9E8, lbl_8055A9EC, lbl_8055A9F0, lbl_8055A9F4, lbl_8055A9F8, lbl_80555AE4;
extern double lbl_8055A9D8;
