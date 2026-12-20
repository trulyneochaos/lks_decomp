// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk800ADBA8 {
    unsigned char pad_00[0x50];
    unsigned int unk_50;
} Unk800ADBA8;

#pragma optimization_level 0
int fn_800ADBA8(Unk800ADBA8 *a, Unk800ADBA8 *b)
{
    register Unk800ADBA8 *x = a, *y = b;
    if (a->unk_50 < b->unk_50)
        return -1;
    if (x->unk_50 > y->unk_50)
        return 1;
    return 0;
}
