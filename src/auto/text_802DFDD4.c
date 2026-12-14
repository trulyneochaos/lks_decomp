// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vt Vt;
struct Vt {
    char pad[0x14];
    void (*fn)(void *, int);
};

typedef struct {
    char pad[0x90];
    int unk90;
    char pad2[0xc];
    int unk9c;
    char pad3[0x1234 - 0xa0];
    int unk1234;
    char pad4[4];
    void *unk123c;
    char unk1240[0x20];
    char unk1244[0x20];
} Unk;
