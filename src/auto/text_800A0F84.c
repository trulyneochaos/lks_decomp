// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec { float x, y, z; } Vec;

typedef struct Obj800A0F84 {
    char pad0[4];
    Vec *unk_0x4;
    Vec *unk_0x8;
    float unk_0xC;
    float unk_0x10;
} Obj800A0F84;

void fn_80072780(Vec *out, Vec *in);
void PSVECNormalize(Vec *dst, Vec *src);
void PSVECSubtract(Vec *a, Vec *b, Vec *out);
void PSVECAdd(Vec *a, Vec *b, Vec *out);
void PSVECScale(Vec *src, Vec *dst, float scale);

static inline void VECSub(Vec *out, const Vec *a, const Vec *b)
{
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}

static inline void VECScale(Vec *v, float s)
{
    v->x *= s;
    v->y *= s;
    v->z *= s;
}

static inline void VECAdd(Vec *out, const Vec *a, const Vec *b)
{
    out->x = a->x + b->x;
    out->y = a->y + b->y;
    out->z = a->z + b->z;
}

void fn_800A0F84(Obj800A0F84 *self)
{
    Vec dir;

    VECSub(&dir, self->unk_0x8, self->unk_0x4);
    fn_80072780(&dir, &dir);
    VECScale(&dir, self->unk_0x10);
    VECAdd(self->unk_0x4, self->unk_0x4, &dir);
}
