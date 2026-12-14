// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct ScnObj ScnObj;

struct Vtbl {
    char pad[0xc];
    void (*unkC)(ScnObj *, int, void *, ScnObj *);
};

struct ScnObj {
    char pad[0x2888];
    ScnObj *unk2888;
};
