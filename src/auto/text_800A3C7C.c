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
    Vec2 a;   /* 0x0 */
    Vec2 b;   /* 0x8 */
    Vec2 c;   /* 0x10 */
} Tri2;

typedef struct {
    Rect2 f0;       /* 0x0 */
    Vec2 f8;        /* 0x8 */
    int f10;        /* 0x10 */
    int f14;        /* 0x14 */
    int count;      /* 0x18 */
    Face3 *faces;   /* 0x1c */
    int num;        /* 0x20 */
} Unk;

typedef struct {
    int f0;         /* 0x0 */
    int f4;         /* 0x4 */
    int f8;         /* 0x8 */
    int fc;         /* 0xc */
    int off;        /* 0x10 */
} Unk2;

extern float lbl_80559258;
extern float PSVECMag(const Vec3 *);
extern int fn_800A7B60(Tri2 *, Tri2 *, Tri2 *, Tri2 *);
extern int fn_800A7830(Vec3 *, Tri2 *, Rect2 *, Vec3 *);

#pragma push
#pragma ppc_ps

int fn_800A3C7C(Unk *self, Vec3 *pos, Rect2 *rc, Vec3 *out, Vec3 *out2, Vec3 *out3)
{
    int i;
    int found;
    Tri2 local;
    Tri2 triB;
    Tri2 triC;
    Tri2 triD;
    Vec3 tmp;
    Vec3 d;
    Face3 *f;
    int best;

    if (self->faces == 0) {
        return 0;
    }
    local.a.x = self->faces->idx[0] * 0.0f;
    return 0;
}
