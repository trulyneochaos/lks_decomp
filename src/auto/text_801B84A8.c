// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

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

typedef struct {
    char pad[8];
    unsigned char flag;
    float x, y, z;
} S801B84A8;

#pragma optimize_for_size on
void fn_801B84A8(Vec3 *self, Vec3 *a, Vec3 *b, float t)
{
    float f = b->unk4;
    self->unk4 = f;
    if (f != 0.0f) {
        fn_801B7D4C();
        self->x = t * (a->x - b->x) + b->x;
        self->y = t * (a->y - b->y) + b->y;
        self->z = t * (a->z - b->z) + b->z;
    }
}
