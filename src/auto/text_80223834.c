// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x18];
    int unk_18;
    int unk_1c;
    int unk_20;
    char pad2[0x1c];
    char unk_3c[4];
    int unk_40;
    char pad3[0x360 - 0x44];
    void *unk_360;
    int unk_364;
} Obj80223834;
