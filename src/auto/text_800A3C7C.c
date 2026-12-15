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
    unsigned char pad[2];   /* 0x6 */
} Face3;

typedef struct {
    unsigned short idx[3];  /* 0x0 */
    unsigned char pad[2];   /* 0x6 */
} Face3x;

typedef struct {
    Vec2 a;   /* 0x0 */
    Vec2 b;   /* 0x8 */
    Vec2 c;   /* 0x10 */
} Tri2;

typedef struct { float x, y, z; } Vec3x;

typedef struct {
    Vec3x *v;       /* 0x8 */
    Face3 *faces;   /* 0xc */
    void *sub;      /* 0x10 */
    int pad14;      /* 0x14 */
    int pad18;      /* 0x18 */
    int num;        /* 0x20 */
} UnkB;

typedef struct {
    int pad[2];     /* 0x0 */
    Vec3 *v;        /* 0x8 */
    void *faces;    /* 0xc */
    void *sub;      /* 0x10 */
    int pad14;      /* 0x14 */
    int pad18;      /* 0x18 */
    int pad1c;      /* 0x1c */
    int num;        /* 0x20 */
} UnkA;

extern float lbl_80559258;
extern float PSVECMag(const Vec3 *);
extern int fn_800A7B60(void *, void *, void *, void *);
extern int fn_800A7830(void *, void *, void *, void *);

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

int fn_800A3C7C(UnkA *self, Vec3 *pos, Rect2 *rc, Vec3 *out, Vec3 *out2, Vec3 *out3)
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
    Vec3 *v;

    if (self->v == 0) {
        return 0;
    }
    v = (Vec3 *)((char *)self + 8);
    local.a.x = rc->a.x;
    local.a.y = rc->b.y;
    local.b.x = v->x;
    local.b.y = v->y;
    local.c.x = v->x;
    local.c.y = v->y;
    if (!fn_800A7B60(&triB, &triC, &triD, &local)) {
        return 0;
    }
    found = 0;
    f = self->faces;
    best = 0;
    if (f == 0) {
        return 0;
    }
    for (i = 0; i < self->num; i++, f++) {
        if (out2 != 0 && fn_800A7830(pos, &local, rc, &tmp)) {
            d.x = tmp.x - pos->x;
            d.y = tmp.y - pos->y;
            d.z = tmp.z - pos->z;
            if (PSVECMag(&d) < lbl_80559258) {
                out->x = tmp.x;
                out->y = tmp.y;
                out->z = tmp.z;
                if (out2 != 0) {
                    out2->x = tmp.x;
                    out2->y = tmp.y;
                    out2->z = tmp.z;
                }
                found = 1;
            }
        }
    }
    return found;
}
