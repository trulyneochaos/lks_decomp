// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned short id;
    unsigned short unk2;
    int unk4;
} Entry;

typedef struct {
    void *unk0;
    int unk4;
    int unk8;
    Entry **unkC;
} Obj;
