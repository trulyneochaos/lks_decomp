// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct SoundHeap {
    char pad0[0xf0];
    void *unkF0;
    void *unkF4;
    char padF8[4];
    void *unkFC;
    char pad100[0x12];
    unsigned short unk112;
    char pad114[6];
    unsigned short unk11A;
} SoundHeap;
