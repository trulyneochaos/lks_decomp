// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x14];
    void** anms;
    int count;
    void*** unk1c;
    int count1c;
    void*** unk24;
    int count24;
    void*** unk2c;
    int count2c;
    float f34;
    unsigned short h10w;
} AnmSys;

