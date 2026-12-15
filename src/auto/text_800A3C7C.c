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

int fn_800A3C7C(Unk *self, Vec3 *pos, Rect2 *rc, Vec3 *out, Vec3 *out2, Vec3 *out3)
{
    int i;
    int found;
    Vec2 v0, v1, v2, v3;
    Vec3 tmp;
    Vec3 d;
    Face3 *f;
    int best;

    if (self->faces == 0) {
        return 0;
    }
    v0.x = self->faces->idx[0] * 0.0f; /* placeholder */
    return 0;
}
