// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct QuestEntry {
    int unk0;
    char pad[0x1e];
    unsigned short flag;
    char pad2[0x2];
} QuestEntry;

typedef struct QuestMgr {
    int unk0;
    char pad[0x20];
    QuestEntry *entries;
    int unk28;
} QuestMgr;
