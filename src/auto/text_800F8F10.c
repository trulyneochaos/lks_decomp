// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;

typedef struct {
    u8 pad0[0x44];
    u32 unk44;
    u32 unk48;
    u8 pad4C[0x58 - 0x4C];
    u32 unk58;
    u8 pad5C[0x80 - 0x5C];
    u32 unk80;
    u32 unk84;
    u8 pad88[0xA0 - 0x88];
    u32 unkA0;
    u8 padA4[0xA7 - 0xA4];
    u8 unkA7;
    u8 padA8[0xB0 - 0xA8];
    u32 unkB0;
} S;

extern S lbl_804DB440;
