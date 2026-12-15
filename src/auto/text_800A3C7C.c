// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3;
typedef struct { float x, y; } Vec2;

typedef struct {
    Vec2 a;   /* 0x0 */
    Vec2 b;   /* 0x8 */
} Rect2;

typedef struct {
    unsigned short idx[3];  /* 0x0 */
} Face3;

typedef struct {
    Rect2 f0;       /* 0x0 */
    Vec2 f8;        /* 0x8 */
    Rect2 f10;      /* 0x10 */
    int count;      /* 0x18 */
    Face3 *faces;   /* 0x1c */
    int num;        /* 0x20 */
} Unk;

extern float lbl_80559258;
extern float PSVECMag(const Vec3 *);
extern int fn_800A7B60(Rect2 *, Vec2 *, Vec2 *, Vec2 *);
extern int fn_800A7830(Vec3 *, void *, void *, Vec3 *);

#pragma push
#pragma ppc_ps
