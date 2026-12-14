// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct DecStr DecStr;
struct DecStr {
    unsigned char pad0[2];
    signed short unk2;
    unsigned char unk4;
    unsigned char unk5[1];
};

int __equals_dec(DecStr *a, DecStr *b);
