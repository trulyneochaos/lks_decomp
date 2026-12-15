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
    Tri2 triA;
    Tri2 triB;
    Tri2 triC;
    Tri2 triD;
    Vec3 tmp;
    Vec3 d;
    Face3 *f;
    float x, y, z;

    if (self->v == 0) {
        return 0;
    }
    triA.a.x = self->v->x;
    triA.a.y = self->v->y;
    triA.b.x = rc->a.x;
    triA.b.y = rc->a.y;
    triA.c.x = rc->b.x;
    triA.c.y = rc->b.y;
    triB.a.x = rc->a.x;
    triB.a.y = rc->a.y;
    triC.a.x = rc->a.x;
    triC.a.y = rc->a.y;
    triD.a.x = rc->a.x;
    triD.a.y = rc->a.y;
    if (!fn_800A7B60(&triA, &triB, &triC, &triD)) {
        return 0;
    }
    found = 0;
    f = self->faces;
    if (f != 0) {
        best = 0;
        for (i = 0; i < self->num; i++, f++) {
            if (out2 != 0 && fn_800A7830(pos, &triD, &triC, &tmp)) {
                x = tmp.x - pos->x;
                y = tmp.y - pos->y;
                z = tmp.z - pos->z;
                d.x = x;
                d.y = y;
                d.z = z;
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
    }
    return found;
}
