// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk800ADBA8 {
    unsigned char pad_00[0x50];
    unsigned int unk_50;
} Unk800ADBA8;

#pragma optimize_for_size on
int fn_800ADBA8(Unk800ADBA8 *a, Unk800ADBA8 *b)
{
    volatile unsigned int va = a->unk_50;
    volatile unsigned int vb = b->unk_50;

    if (va < vb)
        return -1;
    if (va > vb)
        return 1;
    return 0;
}
