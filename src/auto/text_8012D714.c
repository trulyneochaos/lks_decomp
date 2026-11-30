typedef struct Unk801050C8 {
    unsigned char pad_00[0x34];
    int unk_34;
    int unk_38;
    int unk_3C;
    int unk_40;
} Unk801050C8;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int *fn_8012D758(Unk801050C8 *self)
{
    return &self->unk_34;
}

void fn_800ED160(float *a, float *b, float t);
void fn_8012D790(void)
{
}

