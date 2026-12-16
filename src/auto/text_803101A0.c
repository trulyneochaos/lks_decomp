// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8048B678[];
extern char lbl_80498D7C[];
extern char lbl_80498D54[];

typedef struct {
    char pad0[0x70];
    unsigned int flags;
    char pad1[0xc];
    float v1[3];
    float v2[3];
    float v3[3];
    float v4;
} Obj803101A0;

typedef struct {
    int type;
    float f1[3];
    float f2[3];
    float f3[3];
    float f4;
} Arg803101A0;

typedef struct {
    Obj803101A0 *obj;
} Self803101A0;

static inline int fn_803101A0_ne3(const float *a, const float *b)
{
    return a[0] != b[0] || a[1] != b[1] || a[2] != b[2];
}

void fn_803101A0(Self803101A0 *self, Arg803101A0 *a)
{
    if (self->obj == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B678, 0xc0, lbl_8048B678 + 0x35);
    if (self->obj != 0) {
        Obj803101A0 *o;
        if (self->obj == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498D7C, 0x8c, lbl_80498D54);
        o = self->obj;
        switch (a->type) {
        case 0:
            if (!(o->flags & 1) ||
                (a->f1[0] != o->v1[0] || a->f1[1] != o->v1[1] || a->f1[2] != o->v1[2]) ||
                (a->f2[0] != o->v2[0] || a->f2[1] != o->v2[1] || a->f2[2] != o->v2[2])) {
                o->flags = (o->flags & ~7) | 1;
                o->v1[0] = a->f1[0];
                o->v1[1] = a->f1[1];
                o->v1[2] = a->f1[2];
                o->v2[0] = a->f2[0];
                o->v2[1] = a->f2[1];
                o->v2[2] = a->f2[2];
                o->flags &= ~8;
            }
            break;
        case 1:
            if (!(o->flags & 2) ||
                (a->f3[0] != o->v3[0] || a->f3[1] != o->v3[1] || a->f3[2] != o->v3[2])) {
                o->flags = (o->flags & ~7) | 2;
                o->v3[0] = a->f3[0];
                o->v3[1] = a->f3[1];
                o->v3[2] = a->f3[2];
                o->flags &= ~8;
            }
            break;
        case 2:
            if (!(o->flags & 4) ||
                (a->f2[0] != o->v2[0] || a->f2[1] != o->v2[1] || a->f2[2] != o->v2[2]) ||
                a->f4 != o->v4) {
                o->flags = (o->flags & ~7) | 4;
                o->v2[0] = a->f2[0];
                o->v2[1] = a->f2[1];
                o->v2[2] = a->f2[2];
                o->v4 = a->f4;
                o->flags &= ~8;
            }
            break;
        }
    }
}
