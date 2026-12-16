// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node Node;
struct Node {
    void *vtable;
    Node *next;
    int index;
};

typedef struct Entry {
    void *vtable;
    Node *head;
    Node *tail;
} Entry;

typedef struct QDBEntry {
    char *unk_0;
    char *unk_4;
    char *unk_8;
    char *unk_C;
    void *unk_10;
    void *unk_14;
} QDBEntry;
