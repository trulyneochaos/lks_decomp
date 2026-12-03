// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char unk0[8];
    unsigned char unk8;
} Unk8;

typedef struct {
    float unk0;
    float unk4;
    float x;
    float y;
    float z;
} Vec3;

typedef struct {
    unsigned char unk0[8];
    unsigned char unk8;
} Unk8_;

void fn_801B84A8(Vec3 *self, Vec3 *a, Vec3 *b, float t)
{
    self->unk4 = b->unk4;
    if (b->unk4 != 0) {
        fn_801B7D4C();
        self->x = t * (a->unk4 - b->unk4) + b->unk4;
        self->y = t * (a->x - b->x) + b->x;
        self->z = t * (a->y - b->y) + b->y;
    }
}
