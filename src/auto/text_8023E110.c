// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct QDBEntry {
    char *unk_0;
    char *unk_4;
    char *unk_8;
    char *unk_C;
    void *unk_10;
    void *unk_14;
} QDBEntry;

typedef struct QDBObj {
    char pad[0x0C];
    void *unk_C;
    void *unk_10;
    void *unk_14;
    char *unk_18;
    char pad2[0x4];
    char *unk_20;
} QDBObj;

extern char lbl_80477774[];
