// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int u32;

typedef struct ResName {
    const char *name;
} ResName;

typedef struct ResDic {
    void *root;
} ResDic;

typedef struct ResDicNode {
    unsigned short flag;
    unsigned short shift;
    unsigned short left;
    unsigned short right;
    u32 stringOffset;
} ResDicNode;

ResDicNode *fn_80330280(ResDic *dic, ResName *name);
