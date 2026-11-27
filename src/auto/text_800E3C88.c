// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned int unk_0x0[7];
    float unk_0x1C;
    unsigned int unk_0x20;
} Unk_800E3C88;

typedef struct {
    unsigned int unk_0x0[7];
    float unk_0x1C;
    unsigned int unk_0x20;
} Unk_800E3C88_Src;

void fn_800E3C88(Unk_800E3C88* arg0, Unk_800E3C88* arg1)
{
    Unk_800E3C88 tmp;

    tmp = *arg1;
    *arg0 = tmp;
}
