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

static inline void PSVECSubtract(Vec *a, Vec *b, Vec *out)
{
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}

static inline void PSVECAdd(Vec *a, Vec *b, Vec *out)
{
    out->x = a->x + b->x;
    out->y = a->y + b->y;
    out->z = a->z + b->z;
}

static inline void PSVECScale(Vec *src, Vec *dst, float scale)
{
    dst->x = src->x * scale;
    dst->y = src->y * scale;
    dst->z = src->z * scale;
}


void fn_800A0F84(Obj800A0F84 *self)
{
    Vec dir;

    PSVECSubtract(self->unk_0x8, self->unk_0x4, &dir);
    fn_80072780(&dir, &dir);
    PSVECScale(&dir, &dir, self->unk_0x10);
    PSVECAdd(self->unk_0x4, &dir, self->unk_0x4);
}
