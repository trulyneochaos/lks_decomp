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
extern int fn_800A7B60(void *, void *, void *, void *);
extern int fn_800A7830(void *, void *, void *, void *);

#pragma push
#pragma ppc_ps

int fn_800A3C7C(Unk *self, Vec3 *pos, Rect2 *rc, Vec3 *out, Vec3 *out2, Vec3 *out3)
{
    int i;
    int found;
    int best;
    Tri2 local;
    Tri2 triB;
    Tri2 triC;
    Tri2 triD;
    Vec3 tmp;
    Vec3 d;
    Face3 *f;
    Vec2 *p;

    if (self->f8.x == 0.0f) {
        return 0;
    }
    local.a.x = rc->a.x;
    local.a.y = rc->a.y;
    local.b.x = rc->b.x;
    local.b.y = rc->b.y;
    local.c.x = self->f8.x;
    local.c.y = self->f8.y;
    if (!fn_800A7B60(&triB, &triC, &triD, &local)) {
        return 0;
    }
    if (self->faces == 0) {
        return 0;
    }
    found = 0;
    f = self->faces;
    best = 0;
    p = &self->f8;
    for (i = 0; i < self->num; i++, f++) {
        if (out2 != 0 && fn_800A7830(pos, &local, rc, &tmp)) {
            d.x = tmp.x - pos->x;
            d.y = tmp.y - pos->y;
            d.z = tmp.z - pos->z;
            if (PSVECMag(&d) < lbl_80559258) {
                return found;
            }
        }
    }
    if (self->f10 != 0) {
        found |= fn_800A3C7C(self + self->f10, pos, rc, out, out2, out3);
    }
    return found;
}
