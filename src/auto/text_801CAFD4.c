// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk801CAFD4 {
    char *unk0;
    char *unk4;
    unsigned int unk8;
    char *unkC;
} Unk801CAFD4;

void fn_801CAFD4(unsigned char *self, unsigned char *out)
{
    unsigned char c;
    unsigned char *p;

    self[5] = self[5] + 1;
    c = *self;
    if ((unsigned char)(c - 0x3C) == 0) {
        self[5] = self[5] + 1;
        return;
    }
    self[0xC] = self[0xC] + 1;
    if (c & 0x80) {
        out[0x3F] = 0;
        return;
    }
    p = (unsigned char *)self[4];
    self[4] = self[4] + 1;
    out[p[0]] = 0;
}
