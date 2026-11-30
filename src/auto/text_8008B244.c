typedef struct Unk8027DC44 {
    unsigned char pad_00[0x18];
    int unk_18;
    unsigned char pad_1C[0x6C - 0x1C];
    unsigned char unk_6C;
    unsigned char pad_6D[0x70 - 0x6D];
    int unk_70;
    int unk_74;
} Unk8027DC44;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8008B244(Unk8027DC44 *p)
{
    return p->unk_6C;
}

void fn_8008B24C(char *p, char v) { *(p + 0x6c) = v; }

int fn_8008B254(int a, int b) { return b; }

