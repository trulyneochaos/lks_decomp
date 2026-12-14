typedef struct {
    char name[32];
    int index, parent;
} NodeInfo;

typedef struct {
    int unk0;
    NodeInfo *info;
    int active;
    char pad[60];
    float value;
    int unk4C[2];
} Node;

typedef struct {
    int unk0;
    Node *nodes;
    char pad[0x2B8];
    int *count;
} NodeList;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
