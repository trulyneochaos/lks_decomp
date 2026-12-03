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

void fn_801B84A8(float *self, float *a, Unk8 *b)
{
    self[1] = (float)b->unk8;
    self[2] = (float)b->unk8;
    self[3] = (float)b->unk8;
}
