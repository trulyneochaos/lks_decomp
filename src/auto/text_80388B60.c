// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node {
    void *prev;
    void *next;
} Node;

typedef struct List {
    Node *head;
    Node *tail;
    unsigned long count;
} List;
