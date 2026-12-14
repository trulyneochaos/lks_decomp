typedef struct Unk801BBB08El {
    unsigned char pad[0x10];
    float unk10;
    unsigned char pad_14[0x20C - 0x14];
} Unk801BBB08El;
typedef struct Unk801BBB08 {
    unsigned char unk0;
    unsigned char pad_1[3];
    Unk801BBB08El arr[1];
} Unk801BBB08;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801BA56C(void *, float);
extern const float lbl_8055BA00;
typedef struct Vec3f { float x, y, z; } Vec3f;
float fn_801BBF3C(Unk801BBB08 *self)
{
    Unk801BBB08El *p = &self->arr[self->unk0];

    if (p != 0)
        return p->unk10;
    return lbl_8055BA00;
}

void fn_801BBF60(unsigned char *self, float *v, float w)
{
    float z;
    float y;
    float x;

    x = v[0];
    y = v[1];
    z = v[2];

    *(float *)(self + 0x41C) = x;
    *(float *)(self + 0x420) = y;
    *(float *)(self + 0x424) = z;
    *(float *)(self + 0x428) = w;
}

void fn_801BBF80(Unk801BBB08 *self, float f)
{
    Unk801BBB08El *p = &self->arr[self->unk0];
    if (p != 0)
        fn_801BA56C(p, f);
}
