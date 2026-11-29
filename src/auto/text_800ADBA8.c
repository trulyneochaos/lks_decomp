// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800ADBA8(unsigned char *a, unsigned char *b)
{
    if (*(unsigned int *)(a + 0x50) < *(unsigned int *)(b + 0x50)) {
        return -1;
    } else if (*(unsigned int *)(a + 0x50) > *(unsigned int *)(b + 0x50)) {
        return 1;
    } else {
        return 0;
    }
}
typedef struct Unk800ADBA8 {
    unsigned char pad_00[0x50];
    unsigned int unk_50;
} Unk800ADBA8;
