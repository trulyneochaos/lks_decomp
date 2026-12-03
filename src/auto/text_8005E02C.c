// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef struct Node Node;
struct Node {
    char pad[0x8];
    Node *next;
};

typedef struct Manager Manager;
struct Manager {
    int field_0;
    void *field_8;
};
