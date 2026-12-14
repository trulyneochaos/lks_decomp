// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char unk0[0x18];
    unsigned char unk18[0x24 - 0x18];
    unsigned char unk24[0xa0 - 0x24];
    unsigned char flag84;
    unsigned char unk85[0xac - 0x85];
    unsigned char unkac[4];
    unsigned char unkb0[4];
} Obj;
