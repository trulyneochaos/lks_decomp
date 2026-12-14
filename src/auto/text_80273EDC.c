// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node {
    struct Node *prev; /* 0x0 */
    struct Node *next; /* 0x4 */
} Node;

typedef struct List {
    int field_0x0;
    Node *head;
} List;
