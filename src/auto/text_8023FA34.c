// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int unk00;
    unsigned short pad[0xa];
    unsigned short unk18;
    unsigned short pad2[0x3];
    unsigned short unk22;
    unsigned char pad3[4];
    unsigned int unk28;
    unsigned char pad4[0x20];
} Entry;

typedef struct {
    char pad[0x24];
    Entry *unk24;
    char pad2[0x1c50 - 0x28];
} UnkStruct;
