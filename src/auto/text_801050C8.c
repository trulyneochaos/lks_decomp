// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Unk801050C8 {
    unsigned char pad_00[0x34];
    int unk_34;
    int unk_38;
    int unk_3C;
    int unk_40;
} Unk801050C8;

typedef struct Unk801050C8Arg {
    int unk_0;
    unsigned char pad_4[0x4];
    int unk_8;
} Unk801050C8Arg;

int *fn_80105128(Unk801050C8 *self)
{
    return &self->unk_34;
}
