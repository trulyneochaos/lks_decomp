// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Node {
    char pad[8];
    struct Node *next;
    char pad2[0xC];
    unsigned char kind;
} Node;
typedef struct {
    Node *head;
    Node *cur;
} List;
