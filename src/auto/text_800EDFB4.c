// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad_000[0x2a6];
    unsigned char unk_2a6;
    char pad_2a7[0x2a8 - 0x2a7];
    short unk_2a8;
    char pad_2aa[0x30dc - 0x2aa];
    char unk_30dc[0x40][0xdc];
} EDState;
